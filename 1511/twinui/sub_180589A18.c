/*
 * XREFs of sub_180589A18 @ 0x180589A18
 * Callers:
 *     sub_180586F90 @ 0x180586F90 (sub_180586F90.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180588424 @ 0x180588424 (sub_180588424.c)
 *     sub_1805885E8 @ 0x1805885E8 (sub_1805885E8.c)
 *     sub_18058A1F8 @ 0x18058A1F8 (sub_18058A1F8.c)
 *     sub_18058A38C @ 0x18058A38C (sub_18058A38C.c)
 *     sub_18058A8C0 @ 0x18058A8C0 (sub_18058A8C0.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 *     sub_18058AB94 @ 0x18058AB94 (sub_18058AB94.c)
 *     sub_18058AF9C @ 0x18058AF9C (sub_18058AF9C.c)
 *     sub_18058B714 @ 0x18058B714 (sub_18058B714.c)
 *     sub_18058C3C0 @ 0x18058C3C0 (sub_18058C3C0.c)
 */

__int64 __fastcall sub_180589A18(__int64 a1, const WCHAR *a2, unsigned int a3, unsigned int a4, __int64 a5, _BYTE *a6)
{
  _BYTE *v6; // r14
  const WCHAR *v7; // rbx
  int v11; // esi
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // r14d
  __int64 v15; // r15
  bool v16; // al
  __int64 v17; // rbx
  WCHAR *v18; // rbx
  __int64 v19; // rdi
  bool v20; // r12
  __int64 v21; // r13
  __int64 v22; // r15
  __int64 v23; // rdi
  int v24; // eax
  LPCWCH pszItem; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h]

  v6 = a6;
  v7 = a2;
  *a6 = 0;
  v11 = sub_1805885E8(a1, &v27);
  if ( v11 >= 0 )
  {
    if ( (unsigned __int8)sub_18058B714(v27, v7) )
    {
      v12 = v27;
      *a6 = 1;
      v11 = sub_18058AB94(v12, a1, a5, (unsigned int)&v28, (__int64)&pszItem);
      if ( v11 >= 0 )
      {
        v13 = sub_18058A8C0();
        v14 = (unsigned int)pszItem;
        if ( (_DWORD)pszItem == v13 )
        {
          v11 = sub_18058A954(v7);
          if ( v11 >= 0 )
          {
            v15 = v28;
            v16 = 0;
            v17 = 0LL;
            do
            {
              if ( (unsigned int)v17 >= v14 )
                break;
              v16 = CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v15 + 40 * v17), -1, 1) == 2;
              v17 = (unsigned int)(v17 + 1);
            }
            while ( !v16 );
            if ( !v16 )
            {
              if ( a3 == -1 )
              {
                v11 = -2147023552;
              }
              else
              {
                v11 = sub_180588424(a1, a3, a4, a5, &pszItem);
                if ( v11 >= 0 )
                {
                  v18 = (WCHAR *)pszItem;
                  if ( pszItem
                    && (int)sub_18058C3C0(a5, pszItem, &pszItem) >= 0
                    && (_DWORD)pszItem
                    && a4 == (unsigned int)sub_18058AF9C(v18) )
                  {
                    v11 = sub_18058A954(v18);
                    if ( v11 >= 0 )
                    {
                      v19 = 0LL;
                      v20 = 1;
                      if ( v14 )
                      {
                        v21 = v28;
                        while ( CompareStringOrdinal(pszItem, -1, *(LPCWCH *)(v21 + 40 * v19), -1, 1) != 2 )
                        {
                          v19 = (unsigned int)(v19 + 1);
                          if ( (unsigned int)v19 >= v14 )
                            goto LABEL_28;
                        }
                        v22 = 0LL;
                        v23 = 5 * v19;
                        do
                        {
                          if ( (unsigned __int64)(unsigned int)v22 >= *(_QWORD *)(v21 + 8 * v23 + 16) )
                            break;
                          v24 = CompareStringOrdinal(
                                  v18,
                                  -1,
                                  *(LPCWCH *)(*(_QWORD *)(v21 + 8 * v23 + 8) + 8 * v22),
                                  -1,
                                  1);
                          v20 = v24 == 2;
                          v22 = (unsigned int)(v22 + 1);
                        }
                        while ( v24 == 2 );
                        if ( !v20 )
                          v11 = -2147023552;
                      }
LABEL_28:
                      CoTaskMemFree((LPVOID)pszItem);
                    }
                  }
                  else
                  {
                    v11 = -2147023552;
                  }
                  CoTaskMemFree(v18);
                }
              }
            }
            CoTaskMemFree((LPVOID)lpString1);
            v7 = a2;
          }
        }
        sub_18058A38C(&v28, v14);
        v6 = a6;
      }
      if ( v11 == -2147023552 && (unsigned __int8)sub_18058A1F8(v27, v7) )
      {
        *v6 = 0;
        v11 = 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return (unsigned int)v11;
}
