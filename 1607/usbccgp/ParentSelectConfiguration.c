/*
 * XREFs of ParentSelectConfiguration @ 0x1C0023AE0
 * Callers:
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     SubmitUrb @ 0x1C0006490 (SubmitUrb.c)
 *     BuildSelectConfigUrb @ 0x1C00072C0 (BuildSelectConfigUrb.c)
 *     memmove @ 0x1C00087C0 (memmove.c)
 *     memset @ 0x1C0008B00 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000F078 (WPP_RECORDER_SF_D_ea_1C000F078.c)
 *     RecordStartFailData @ 0x1C0011690 (RecordStartFailData.c)
 */

__int64 __fastcall ParentSelectConfiguration(
        __int64 a1,
        unsigned __int16 *Src,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  _FILE_OBJECT *v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  _FILE_OBJECT *v12; // r14
  int v13; // eax
  unsigned int v14; // r12d
  _SECTION_OBJECT_POINTERS **p_SectionObjectPointer; // rsi
  unsigned int v16; // ebp
  void **v17; // rdi
  SIZE_T v18; // rbx
  PVOID PoolWithTag; // rax
  int v20; // edx
  int v22; // [rsp+20h] [rbp-48h]
  void *Srca; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+30h] [rbp-38h]

  v8 = (_FILE_OBJECT *)BuildSelectConfigUrb(a1, (__int64)Src, a4, a5);
  v12 = v8;
  if ( v8 )
  {
    v13 = SubmitUrb(a1, v8, v10, v11, v22, 0);
    v14 = v13;
    if ( v13 < 0 )
    {
      LODWORD(Srca) = v13;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0xFu,
        (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
        Srca);
      LODWORD(Size) = Src[1];
      RecordStartFailData(a1, v14, *(_DWORD *)(&v12->Size + 1), -1610612728, 1347633990, Src, Size);
    }
    else
    {
      p_SectionObjectPointer = &v12->SectionObjectPointer;
      v16 = 0;
      *(_QWORD *)(a1 + 72) = v12->FsContext2;
      if ( a5 )
      {
        v17 = (void **)(a4 + 8);
        while ( 1 )
        {
          v18 = *(unsigned __int16 *)p_SectionObjectPointer;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v18, 0x43627355u);
          *v17 = PoolWithTag;
          if ( PoolWithTag )
            memset(PoolWithTag, 0, (unsigned int)v18);
          if ( !*v17 )
            break;
          memmove(*v17, p_SectionObjectPointer, v18);
          p_SectionObjectPointer = (_SECTION_OBJECT_POINTERS **)((char *)p_SectionObjectPointer + v18);
          ++v16;
          v17 += 2;
          if ( v16 >= a5 )
            goto LABEL_9;
        }
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v20, 8, 16, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
        v14 = -1073741670;
        LODWORD(Size) = 0;
        RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347633993, 0LL, Size);
      }
    }
LABEL_9:
    ExFreePoolWithTag(v12, 0x43627355u);
  }
  else
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v9, 8, 14, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
    v14 = -1073741670;
    LODWORD(Size) = 0;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, Size);
  }
  return v14;
}
