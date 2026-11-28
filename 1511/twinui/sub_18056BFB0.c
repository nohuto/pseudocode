/*
 * XREFs of sub_18056BFB0 @ 0x18056BFB0
 * Callers:
 *     sub_18056B404 @ 0x18056B404 (sub_18056B404.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548938 @ 0x180548938 (sub_180548938.c)
 *     sub_18054E6AC @ 0x18054E6AC (sub_18054E6AC.c)
 *     sub_18054EB10 @ 0x18054EB10 (sub_18054EB10.c)
 *     sub_18054EDAC @ 0x18054EDAC (sub_18054EDAC.c)
 *     sub_1805D6B58 @ 0x1805D6B58 (sub_1805D6B58.c)
 */

__int64 __fastcall sub_18056BFB0(const unsigned __int16 *a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v8; // r14
  __int64 v9; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID *ppva; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v16; // [rsp+48h] [rbp-B8h] BYREF
  HBITMAP v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v20[528]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v6 = DirectUI::Element::Create(0, 0LL, 0LL, &v16);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    String = DirectUI::Value::CreateString(a1, 0LL);
    v8 = String;
    if ( !String )
      goto LABEL_21;
    v6 = DirectUI::Element::SetValue(v16, DirectUI::Element::CustomProp, 1, String);
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      sub_180008184((__int64 *)&v14);
      v6 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &v14);
      if ( v6 >= 0 )
      {
        v13 = 0LL;
        sub_180008184(&v13);
        if ( (int)sub_18054EB10(v14, (__int64)a1, 0, &v13, (__int64)ppv) >= 0
          || (v6 = sub_1805D6B58(v9, a2, v20), v6 >= 0)
          && (sub_180008184(&v13), v6 = sub_18054EB10(v14, (__int64)v20, 0, &v13, (__int64)ppva), v6 >= 0) )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v13 + 24LL))(v13, &v18, &v19);
          if ( v6 >= 0 )
          {
            v15 = 0LL;
            if ( v18 == a2 && v19 == a2 )
            {
              sub_180006C98(&v15, &v13);
            }
            else
            {
              LODWORD(v17) = a2;
              HIDWORD(v17) = a2;
              sub_180008184(&v15);
              v6 = sub_18054EDAC(v14, v13, (__int64)v17, 1, &v15);
            }
            if ( v6 >= 0 )
            {
              v6 = sub_18054E6AC(v14, v15, &v17);
              if ( v6 >= 0 )
                v6 = sub_180548938(v16, v17, 1u, 0xFFFFFFFF, (__int64)ppva, 0);
            }
            sub_180008184(&v15);
          }
        }
        sub_180008184(&v13);
      }
      sub_180008184((__int64 *)&v14);
    }
    DirectUI::Value::Release(v8);
    if ( v6 >= 0 )
      *a3 = v16;
    else
LABEL_21:
      DirectUI::Element::Destroy(v16, 0);
  }
  return (unsigned int)v6;
}
