/*
 * XREFs of ParentSelectConfiguration @ 0x1C001E150
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     SubmitUrb @ 0x1C0006680 (SubmitUrb.c)
 *     BuildSelectConfigUrb @ 0x1C0007050 (BuildSelectConfigUrb.c)
 *     memmove @ 0x1C00085C0 (memmove.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAB0 (WPP_RECORDER_SF_D_ea_1C000DAB0.c)
 *     RecordStartFailData @ 0x1C000FF08 (RecordStartFailData.c)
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
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0xEu,
        (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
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
          PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), v18, 0x43627355u);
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
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v20, 8, 15, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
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
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v9, 8, 13, (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
    v14 = -1073741670;
    LODWORD(Size) = 0;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, Size);
  }
  return v14;
}
