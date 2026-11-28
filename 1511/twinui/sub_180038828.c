/*
 * XREFs of sub_180038828 @ 0x180038828
 * Callers:
 *     sub_18001E08C @ 0x18001E08C (sub_18001E08C.c)
 * Callees:
 *     sub_18001D2D0 @ 0x18001D2D0 (sub_18001D2D0.c)
 *     sub_1800388CC @ 0x1800388CC (sub_1800388CC.c)
 *     sub_18004AB08 @ 0x18004AB08 (sub_18004AB08.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180038828(IUnknown *punkSite, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  HRESULT v7; // eax
  IUnknown *punk; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  punk = 0LL;
  sub_18004AB08(&punk);
  v5 = sub_1800388CC(&punk);
  if ( v5 >= 0 )
  {
    v5 = IUnknown_SetSite(punk, punkSite);
    if ( v5 >= 0 )
    {
      QueryInterface = punk->QueryInterface;
      if ( (char *)QueryInterface == (char *)sub_18001D2D0 )
        v7 = sub_18001D2D0((__int64)punk, (__int64)&stru_1805F16C8, a3);
      else
        v7 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))QueryInterface)(punk, &stru_1805F16C8, a3);
      v5 = v7;
    }
  }
  sub_18004AB08(&punk);
  return (unsigned int)v5;
}
