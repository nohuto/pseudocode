/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180003A90
 * Callers:
 *     _lambda_2385f2b56086908848c66f09483587c5_::operator() @ 0x18000330C (_lambda_2385f2b56086908848c66f09483587c5_--operator().c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x180003A08 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 * Callees:
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18000452C (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC2B0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::BuildFilename(StateSpace *a1, unsigned __int16 **a2)
{
  int StateSettingsFolder; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  unsigned __int16 *Heap; // rbx
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // edi
  int v11; // r10d
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  char *v15; // rcx
  signed __int64 v16; // r9
  __int16 v17; // ax
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v21; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+50h] [rbp+18h] BYREF

  v21 = 0;
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(a1, 0LL, &v21);
  v5 = StateSettingsFolder;
  if ( StateSettingsFolder == -2147024774 )
  {
    v21 += 13;
    v6 = v21;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v21);
    if ( Heap )
    {
      v22 = v21;
      v8 = StateSpace::GetStateSettingsFolder(a1, Heap, &v22);
      v10 = v8;
      if ( v8 >= 0 )
      {
        v11 = 0;
        if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
          v11 = -1073741811;
        if ( v11 >= 0 )
        {
          v12 = v6;
          v13 = Heap;
          v11 = 0;
          if ( v6 )
          {
            while ( *v13 )
            {
              ++v13;
              if ( !--v12 )
                goto LABEL_29;
            }
            if ( v12 )
            {
              v14 = v6 - v12;
              goto LABEL_13;
            }
          }
LABEL_29:
          v11 = -1073741811;
        }
        v14 = 0LL;
LABEL_13:
        if ( v11 < 0 )
          goto LABEL_31;
        v15 = (char *)&Heap[v14];
        v11 = 0;
        v9 = v6 - v14;
        if ( v6 == v14 )
          goto LABEL_19;
        v14 = 2147483646LL;
        v16 = (char *)L"\\roaming.lock" - v15;
        while ( v14 )
        {
          v17 = *(_WORD *)&v15[v16];
          if ( !v17 )
            break;
          *(_WORD *)v15 = v17;
          --v14;
          v15 += 2;
          if ( !--v9 )
            goto LABEL_19;
        }
        if ( !v9 )
        {
LABEL_19:
          v15 -= 2;
          v11 = -2147483643;
        }
        *(_WORD *)v15 = 0;
        if ( v11 < 0 )
LABEL_31:
          wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)v14, v9, (const char *)(unsigned int)v11, v19);
        v10 = 0;
        *a2 = Heap;
        Heap = 0LL;
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xDC,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
        (const char *)(unsigned int)v8,
        v19);
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
        (const char *)0x8007000ELL,
        v19);
    }
LABEL_23:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(Heap);
    return v10;
  }
  if ( StateSettingsFolder < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)(unsigned int)StateSettingsFolder,
      v19);
  return v5;
}
