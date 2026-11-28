/*
 * XREFs of _Strcoll @ 0x18001DC80
 * Callers:
 *     ?do_compare@?$collate@D@std@@MEBAHPEBD000@Z @ 0x180039020 (-do_compare@-$collate@D@std@@MEBAHPEBD000@Z.c)
 * Callees:
 *     _GetLocaleHandleById @ 0x18001DFB8 (_GetLocaleHandleById.c)
 *     _GetLocaleHandleByColl @ 0x18001DFD8 (_GetLocaleHandleByColl.c)
 *     __crtCompareStringA_Stub @ 0x18001E048 (__crtCompareStringA_Stub.c)
 *     memcmp_0 @ 0x18003EB44 (memcmp_0.c)
 */

int __cdecl Strcoll(const char *a1, const char *a2, const char *a3, const char *a4, const _Collvec *a5)
{
  int v5; // edi
  int v6; // esi
  int v9; // ebx
  __int64 LocaleHandleByColl; // rbp
  unsigned int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ebx

  v5 = (_DWORD)a4 - (_DWORD)a3;
  v6 = (_DWORD)a2 - (_DWORD)a1;
  v9 = 1;
  if ( a5 )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(a5);
    v11 = *(&a5->_Page + 1);
  }
  else
  {
    LocaleHandleByColl = GetLocaleHandleById(1LL);
    v11 = ___lc_collate_cp_func();
  }
  if ( LocaleHandleByColl )
  {
    v14 = _crtCompareStringA_Stub(0LL, LocaleHandleByColl, 4096LL, a1, v6, a3, v5, v11);
    if ( v14 )
    {
      return v14 - 2;
    }
    else
    {
      v9 = 0x7FFFFFFF;
      *_errno() = 22;
    }
  }
  else
  {
    v12 = v5;
    if ( v6 < v5 )
      v12 = v6;
    v13 = memcmp_0(a1, a3, v12);
    if ( v13 || v6 == v5 )
    {
      return v13;
    }
    else if ( v6 < v5 )
    {
      return -1;
    }
  }
  return v9;
}
