/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x1800141FC
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180019164 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  int v4; // eax
  int v5; // edx
  _DWORD *v6; // r15
  unsigned int v7; // ecx
  void *v8; // r15
  char v9; // bp
  unsigned __int64 v10; // rdi
  int v11; // r13d
  __int64 v12; // r14
  unsigned int v13; // esi
  _DWORD *v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rax
  _BYTE *v20; // rax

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
    goto LABEL_28;
  v8 = v6 + 6;
  v9 = 0;
  v10 = ((unsigned __int64)v7 - 24) >> 1;
  while ( 1 )
  {
    v11 = 0;
    if ( v9 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    v12 = *(_QWORD *)(a1 + 40);
    v13 = 0;
    v14 = 0LL;
    v15 = *(_DWORD *)(v12 + 12);
    if ( v15 >= *(_DWORD *)(v12 + 8) )
    {
      v13 = 259;
    }
    else
    {
      v14 = (_DWORD *)(*(_QWORD *)v12 + v15);
      if ( v14[2] > (unsigned int)(v10 - 1) )
      {
        v13 = 234;
      }
      else
      {
        memcpy_0(v8, v14 + 3, 2LL * (unsigned int)v14[2]);
        *((_WORD *)v8 + (unsigned int)v14[2]) = 0;
      }
      LODWORD(v10) = v14[2];
    }
    if ( !v13 )
    {
      v11 = 2;
      *(_DWORD *)(v12 + 12) += (*v14 + 7) & 0xFFFFFFF8;
    }
    if ( v9 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( !v13 )
      break;
    if ( v13 != 234 )
      return v13;
    if ( v9 )
      return 1359;
LABEL_28:
    LODWORD(v10) = 256;
    v8 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v9 = 1;
  }
  v16 = 2 * v10 + 26;
  **(_DWORD **)(a1 + 24) += v16;
  if ( v9 )
  {
    v20 = *(_BYTE **)(a1 + 32);
    if ( !*v20 )
      *v20 = 1;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 8);
    if ( v17 )
      *(_QWORD *)(v17 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v11;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v8;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v18 = *(_QWORD *)a1 + v16;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v18;
  }
  return v13;
}
