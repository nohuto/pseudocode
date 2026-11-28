/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800D7260
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D74A0 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x180196D54 (-Release@CACString@@QEAAKXZ.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  int *Ptr; // rdi
  int *v8; // rbx
  const WCHAR *lpString2; // r15
  const WCHAR *v10; // r12
  LCID ThreadLocale; // eax
  int v12; // eax
  int v13; // r12d
  int v14; // r15d
  int v15; // r13d
  unsigned int v16; // eax
  CACString *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  g_pfn_DPA_Sort(a2, CACBackgroundJob::_DpaCompare, 0LL);
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 > 0 )
  {
    v4 = *(_DWORD *)a2 - 2;
    v5 = v3;
    v6 = v4;
    v20 = v4;
    v19 = v3;
    do
    {
      Ptr = (int *)g_pfn_DPA_GetPtr(a2, v6);
      v8 = (int *)g_pfn_DPA_GetPtr(a2, v5);
      lpString2 = (const WCHAR *)(*((_QWORD *)v8 + 2) + 2LL * v8[2]);
      v10 = (const WCHAR *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]);
      ThreadLocale = GetThreadLocale();
      v12 = CompareStringW(ThreadLocale, 0x1001u, v10, -1, lpString2, -1);
      if ( !v12 )
        v12 = CompareStringW(0x800u, 0x1001u, v10, -1, lpString2, -1);
      if ( v12 == 2 )
      {
        if ( Ptr[1] <= v8[1] )
          goto LABEL_15;
      }
      else
      {
        v13 = Ptr[1] - Ptr[2];
        v14 = v8[1] - v8[2];
        v15 = v13 - v14;
        if ( ((v13 - v14 + 1) & 0xFFFFFFFD) != 0
          || (v13 <= 0 || *(_WORD *)(*((_QWORD *)Ptr + 2) + 2LL * (Ptr[1] - 1)) != 47)
          && (v14 <= 0 || *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL * (v8[1] - 1)) != 47)
          || StrCmpNW(*((PCWSTR *)Ptr + 2), L"http://", 7)
          && StrCmpNW(*((PCWSTR *)Ptr + 2), L"https://", 8)
          && StrCmpNW(*((PCWSTR *)v8 + 2), L"http://", 7)
          && StrCmpNW(*((PCWSTR *)v8 + 2), L"https://", 8) )
        {
          goto LABEL_7;
        }
        if ( v15 <= 0 )
          v14 = v13;
        if ( StrCmpNIW((PCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), (PCWSTR)(*((_QWORD *)v8 + 2) + 2LL * v8[2]), v14) )
          goto LABEL_7;
        if ( v15 > 0 )
        {
LABEL_15:
          v16 = Ptr[3];
          if ( v16 < v8[3] )
            v8[3] = v16;
          g_pfn_DPA_DeletePtr(a2, v4);
          v17 = (CACString *)Ptr;
          goto LABEL_29;
        }
      }
      v18 = v8[3];
      if ( v18 < Ptr[3] )
        Ptr[3] = v18;
      g_pfn_DPA_DeletePtr(a2, v3);
      v17 = (CACString *)v8;
LABEL_29:
      CACString::Release(v17);
LABEL_7:
      --v3;
      v5 = v19 - 1;
      v6 = v20 - 1;
      --v19;
      --v4;
      --v20;
    }
    while ( v3 > 0 );
  }
}
