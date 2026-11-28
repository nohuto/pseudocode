/*
 * XREFs of ParentSelectConfiguration @ 0x1C00253E0
 * Callers:
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     SubmitUrb @ 0x1C00070F0 (SubmitUrb.c)
 *     BuildSelectConfigUrb @ 0x1C0007C30 (BuildSelectConfigUrb.c)
 *     memmove @ 0x1C000A3C0 (memmove.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000EB1C (WPP_RECORDER_SF_D_ea_1C000EB1C.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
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
  signed int v13; // r12d
  _SECTION_OBJECT_POINTERS **p_SectionObjectPointer; // rsi
  unsigned int v15; // ebp
  void **v16; // rdi
  SIZE_T v17; // rbx
  PVOID PoolWithTag; // rax
  int v19; // edx
  int v21; // [rsp+20h] [rbp-48h]
  void *Srca; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+30h] [rbp-38h]

  v8 = (_FILE_OBJECT *)BuildSelectConfigUrb(a1, (__int64)Src, a4, a5);
  v12 = v8;
  if ( v8 )
  {
    v13 = SubmitUrb(a1, v8, v10, v11, v21, 0);
    if ( v13 < 0 )
    {
      LODWORD(Srca) = v13;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0xEu,
        (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
        Srca);
      LODWORD(Size) = Src[1];
      RecordStartFailData(a1, v13, *(_DWORD *)(&v12->Size + 1), -1610612728, 1347633990, Src, Size);
    }
    else
    {
      p_SectionObjectPointer = &v12->SectionObjectPointer;
      v15 = 0;
      *(_QWORD *)(a1 + 72) = v12->FsContext2;
      if ( a5 )
      {
        v16 = (void **)(a4 + 8);
        while ( 1 )
        {
          v17 = *(unsigned __int16 *)p_SectionObjectPointer;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v17, 0x43627355u);
          *v16 = PoolWithTag;
          if ( PoolWithTag )
            memset(PoolWithTag, 0, (unsigned int)v17);
          if ( !*v16 )
            break;
          memmove(*v16, p_SectionObjectPointer, v17);
          p_SectionObjectPointer = (_SECTION_OBJECT_POINTERS **)((char *)p_SectionObjectPointer + v17);
          ++v15;
          v16 += 2;
          if ( v15 >= a5 )
            goto LABEL_9;
        }
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v19, 8, 15, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
        v13 = -1073741670;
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
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v9, 8, 13, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    v13 = -1073741670;
    LODWORD(Size) = 0;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, Size);
  }
  return (unsigned int)v13;
}
