/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x180071204
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18003027C (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // eax
  void *v5; // r14
  char v6; // bp
  unsigned __int64 v7; // rdi
  int v8; // r13d
  __int64 v9; // r15
  unsigned int v10; // esi
  _DWORD *v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE *v17; // rax

  v2 = *(_DWORD *)a1[3];
  v3 = *((_DWORD *)a1 + 4);
  if ( v3 < v2 )
    v4 = 0;
  else
    v4 = v3 - v2;
  if ( !*a1 || v4 < 0x1C )
    goto LABEL_16;
  v5 = (void *)(*a1 + 24LL);
  v6 = 0;
  v7 = ((unsigned __int64)v4 - 24) >> 1;
  while ( 1 )
  {
    v8 = 0;
    if ( v6 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v9 = a1[5];
    v10 = 0;
    if ( *(_DWORD *)(v9 + 12) < *(_DWORD *)(v9 + 8) )
    {
      v12 = (_DWORD *)(*(_QWORD *)v9 + *(unsigned int *)(v9 + 12));
      v13 = (unsigned int)v12[2];
      if ( (unsigned int)v13 <= (int)v7 - 1 )
      {
        memcpy_0(v5, v12 + 3, 2 * v13);
        *((_WORD *)v5 + (unsigned int)v12[2]) = 0;
        v8 = 2;
        LODWORD(v7) = v12[2];
        *(_DWORD *)(v9 + 12) += (*v12 + 7) & 0xFFFFFFF8;
      }
      else
      {
        LODWORD(v7) = v12[2];
        v10 = 234;
      }
    }
    else
    {
      v10 = 259;
    }
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( !v10 )
      break;
    if ( v10 != 234 )
      return v10;
    if ( v6 )
      return 1359;
LABEL_16:
    LODWORD(v7) = 256;
    v5 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v6 = 1;
  }
  v14 = 2 * v7 + 26;
  *(_DWORD *)a1[3] += v14;
  if ( v6 )
  {
    v17 = (_BYTE *)a1[4];
    if ( !*v17 )
      *v17 = 1;
  }
  else
  {
    v15 = a1[1];
    if ( v15 )
      *(_QWORD *)(v15 + 16) = *a1;
    *(_DWORD *)*a1 = v8;
    *(_QWORD *)(*a1 + 8LL) = v5;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v16 = *a1 + v14;
    a1[1] = *a1;
    *a1 = v16;
  }
  return v10;
}
