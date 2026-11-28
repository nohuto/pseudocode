/*
 * XREFs of sub_18021652C @ 0x18021652C
 * Callers:
 *     sub_180215DA0 @ 0x180215DA0 (sub_180215DA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F54E8 @ 0x1801F54E8 (sub_1801F54E8.c)
 *     sub_18021593C @ 0x18021593C (sub_18021593C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18021652C(void *a1, LONG a2, const WCHAR *a3, __int64 *a4)
{
  int v7; // edi
  void **v8; // r14
  __int64 v9; // rsi
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rax
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h] BYREF
  void **p_ppv; // [rsp+30h] [rbp-50h] BYREF
  void *v16; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]

  v17[1] = (const WCHAR *)-2LL;
  v17[0] = a3;
  *a4 = 0LL;
  v16 = a1;
  sub_180007414(&v16);
  p_ppv = &ppv;
  ppv = a1;
  sub_180007414(&ppv);
  sub_18021593C(&p_ppv, (__int64 *)&ppv);
  v14 = 0LL;
  v19 = 0LL;
  sub_1800AD4D8((HSTRING_HEADER *)&propvar, L"Windows.UI.Popups.UICommand", 0x1Cu, 0x1Bu);
  v7 = sub_1801F54E8(v19, &v14);
  v19 = 0LL;
  v8 = p_ppv;
  if ( v7 >= 0 )
  {
    v9 = v14;
    v10 = sub_1800AD470((HSTRING_HEADER *)&propvar, v17);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v9 + 56LL))(v9, v10[1].Reserved.Reserved1);
    v19 = 0LL;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v14 + 72LL))(v14, v8);
      if ( v7 >= 0 )
      {
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        propvar.vt = 19;
        propvar.lVal = a2;
        v7 = PropVariantToWinRTPropertyValue(&propvar, &stru_1805EF210, &ppv);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 88LL))(v14, ppv);
          if ( v7 >= 0 )
          {
            v11 = v14;
            v14 = 0LL;
            *a4 = v11;
          }
        }
        sub_180008184((__int64 *)&ppv);
      }
    }
  }
  sub_180008184(&v14);
  if ( v8 )
  {
    p_ppv = 0LL;
    (*((void (__fastcall **)(void **))*v8 + 2))(v8);
  }
  sub_1800CE624((__int64 *)&v16);
  return (unsigned int)v7;
}
