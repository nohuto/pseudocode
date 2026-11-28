/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x180004934
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180004810 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  int v4; // eax
  int v5; // edx
  _DWORD *v6; // r14
  unsigned int v7; // ecx
  void *v8; // r14
  char v9; // bp
  unsigned __int64 v10; // rdi
  int v11; // r12d
  __int64 v12; // rsi
  unsigned int v13; // eax
  _DWORD *v14; // r15
  unsigned int v15; // ecx
  int v16; // esi
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rax
  _BYTE *v21; // rax
  unsigned int v22; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = **(_DWORD **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < v2 )
  {
    v4 = -1;
    v5 = -2147024362;
  }
  else
  {
    v4 = v3 - v2;
    v5 = 0;
  }
  v6 = *(_DWORD **)a1;
  v7 = 0;
  if ( v5 >= 0 )
    v7 = v4;
  if ( !v6 || v7 < 0x1C )
    goto LABEL_25;
  v8 = v6 + 6;
  v9 = 0;
  v10 = ((unsigned __int64)v7 - 24) >> 1;
  while ( 1 )
  {
    v11 = 0;
    if ( v9 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    v12 = *(_QWORD *)(a1 + 40);
    v13 = *(_DWORD *)(v12 + 12);
    if ( v13 >= *(_DWORD *)(v12 + 8) )
    {
      v16 = -2147024637;
    }
    else
    {
      v14 = (_DWORD *)(*(_QWORD *)v12 + v13);
      v15 = v14[2];
      if ( v15 > (int)v10 - 1 )
      {
        LODWORD(v10) = v14[2];
        v16 = -2147024662;
      }
      else
      {
        memcpy_0(v8, v14 + 3, 2LL * v15);
        v11 = 2;
        *((_WORD *)v8 + (unsigned int)v14[2]) = 0;
        LODWORD(v10) = v14[2];
        *(_DWORD *)(v12 + 12) += (*v14 + 7) & 0xFFFFFFF8;
        v16 = 0;
      }
    }
    if ( v9 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v16 == -2147024637 )
      return 2147942659LL;
    if ( v16 >= 0 )
      break;
    if ( v9 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x15F,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
               (const char *)0x54F,
               v22);
LABEL_25:
    LODWORD(v10) = 256;
    v8 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v9 = 1;
  }
  v17 = 2 * v10 + 26;
  **(_DWORD **)(a1 + 24) += v17;
  if ( v9 )
  {
    v21 = *(_BYTE **)(a1 + 32);
    if ( !*v21 )
      *v21 = 1;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 8);
    if ( v18 )
      *(_QWORD *)(v18 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v11;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v8;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v19 = *(_QWORD *)a1 + v17;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v19;
  }
  return 0LL;
}
