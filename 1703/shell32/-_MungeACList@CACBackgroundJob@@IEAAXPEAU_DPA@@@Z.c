/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800EFEFC
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F011C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180093F50 (DPA_Sort.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1800F6344 (-Release@CACString@@QEAAKXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800F6384 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  int *Ptr; // rdi
  int *v8; // rbx
  int v9; // r12d
  int v10; // r15d
  int v11; // r13d
  unsigned int v12; // eax
  CACString *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // [rsp+70h] [rbp+8h]
  __int64 v16; // [rsp+78h] [rbp+10h]

  g_pfn_DPA_Sort(a2, CACBackgroundJob::_DpaCompare, 0LL);
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 > 0 )
  {
    v4 = *(_DWORD *)a2 - 2;
    v5 = v3;
    v6 = v4;
    v16 = v4;
    v15 = v3;
    do
    {
      Ptr = (int *)g_pfn_DPA_GetPtr(a2, v6);
      v8 = (int *)g_pfn_DPA_GetPtr(a2, v5);
      if ( CACString::_StrCmpLocaleW(
             *((CACString **)Ptr + 2),
             0x1001u,
             (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
             -1,
             (const unsigned __int16 *)(*((_QWORD *)v8 + 2) + 2LL * v8[2]),
             -1) )
      {
        v9 = Ptr[1] - Ptr[2];
        v10 = v8[1] - v8[2];
        v11 = v9 - v10;
        if ( ((v9 - v10 + 1) & 0xFFFFFFFD) != 0
          || (v9 <= 0 || *(_WORD *)(*((_QWORD *)Ptr + 2) + 2LL * (Ptr[1] - 1)) != 47)
          && (v10 <= 0 || *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL * (v8[1] - 1)) != 47)
          || StrCmpNW(*((PCWSTR *)Ptr + 2), L"http://", 7)
          && StrCmpNW(*((PCWSTR *)Ptr + 2), L"https://", 8)
          && StrCmpNW(*((PCWSTR *)v8 + 2), L"http://", 7)
          && StrCmpNW(*((PCWSTR *)v8 + 2), L"https://", 8) )
        {
          goto LABEL_5;
        }
        if ( v11 <= 0 )
          v10 = v9;
        if ( StrCmpNIW((PCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), (PCWSTR)(*((_QWORD *)v8 + 2) + 2LL * v8[2]), v10) )
          goto LABEL_5;
        if ( v11 > 0 )
        {
LABEL_13:
          v12 = Ptr[3];
          if ( v12 < v8[3] )
            v8[3] = v12;
          g_pfn_DPA_DeletePtr(a2, v4);
          v13 = (CACString *)Ptr;
          goto LABEL_27;
        }
      }
      else if ( Ptr[1] <= v8[1] )
      {
        goto LABEL_13;
      }
      v14 = v8[3];
      if ( v14 < Ptr[3] )
        Ptr[3] = v14;
      g_pfn_DPA_DeletePtr(a2, v3);
      v13 = (CACString *)v8;
LABEL_27:
      CACString::Release(v13);
LABEL_5:
      --v3;
      v5 = v15 - 1;
      v6 = v16 - 1;
      --v15;
      --v4;
      --v16;
    }
    while ( v3 > 0 );
  }
}
