/*
 * XREFs of sub_180487698 @ 0x180487698
 * Callers:
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1804884E4 @ 0x1804884E4 (sub_1804884E4.c)
 *     sub_180557EE0 @ 0x180557EE0 (sub_180557EE0.c)
 *     sub_18055826C @ 0x18055826C (sub_18055826C.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180487698(__int64 a1, void **a2)
{
  HRESULT v4; // edi
  ITEMIDLIST *v5; // rbx
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF
  HKEY v8; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  pidl = 0LL;
  if ( (int)sub_1804884E4(a1, 131097LL, &v8) < 0 )
  {
    v4 = sub_180557EE0(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), &pidl);
    if ( v4 >= 0 )
    {
      v5 = (ITEMIDLIST *)pidl;
      goto LABEL_7;
    }
LABEL_8:
    v5 = (ITEMIDLIST *)pidl;
    goto LABEL_9;
  }
  v4 = sub_180571C30(v8, 0LL, L"LastLocation", 8LL);
  if ( v4 < 0 )
    goto LABEL_8;
  v5 = (ITEMIDLIST *)pidl;
  if ( (unsigned int)sub_18055826C(pidl) )
  {
LABEL_7:
    v4 = SHCreateItemFromIDList(v5, &stru_1805F5EB8, a2);
    goto LABEL_9;
  }
  v4 = -2147467259;
LABEL_9:
  pidl = 0LL;
  CoTaskMemFree(v5);
  sub_1800B1F58(&v8);
  return (unsigned int)v4;
}
