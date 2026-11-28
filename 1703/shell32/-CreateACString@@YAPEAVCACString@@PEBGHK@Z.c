/*
 * XREFs of ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800F10B4
 * Callers:
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F061C (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F2EFC (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1800F6344 (-Release@CACString@@QEAAKXZ.c)
 */

struct CACString *__fastcall CreateACString(WCHAR *a1, int a2, int a3)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // eax
  int v10; // esi
  unsigned __int64 v11; // rbp
  HLOCAL v12; // rax

  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x18uLL);
  v8 = v7;
  if ( v7 )
    v7[2] = 0LL;
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = lstrlenW(a1);
    v8[2] = 0LL;
    v10 = v9;
    v11 = v9 + 1;
    if ( is_mul_ok(v11, 2uLL) && (v12 = LocalAlloc(0x40u, 2 * v11), (v8[2] = v12) != 0LL) )
    {
      StringCchCopyW((char *)v8[2], v11, (char *)a1);
      *((_DWORD *)v8 + 3) = a3;
      *(_DWORD *)v8 = 1;
      *((_DWORD *)v8 + 1) = v10;
      *((_DWORD *)v8 + 2) = a2;
    }
    else
    {
      CACString::Release((CACString *)v8);
      return 0LL;
    }
  }
  return (struct CACString *)v8;
}
