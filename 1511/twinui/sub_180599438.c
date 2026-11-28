/*
 * XREFs of sub_180599438 @ 0x180599438
 * Callers:
 *     sub_180598930 @ 0x180598930 (sub_180598930.c)
 *     sub_180598A64 @ 0x180598A64 (sub_180598A64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180597F0C @ 0x180597F0C (sub_180597F0C.c)
 */

__int64 sub_180599438()
{
  int v0; // ebx
  LPVOID v1; // rdi
  __int64 v2; // r8
  __int64 v3; // rsi
  int v4; // eax
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdi
  int v7; // eax
  const WCHAR *v9; // [rsp+30h] [rbp-19h] BYREF
  const unsigned __int16 *v10; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  _QWORD v13[3]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v14[7]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+B0h] [rbp+67h] BYREF
  struct DirectUI::Element *v16; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+C0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+7Fh] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v0 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v0 >= 0 )
  {
    v17 = 0LL;
    v1 = ppv;
    sub_180008184(&v17);
    v0 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v1 + 80LL))(v1, &v17);
    if ( v0 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      sub_1800C57DC((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v0 = sub_180597F0C(&v10);
      if ( v0 >= 0 )
      {
        v3 = 0LL;
        memset(v14, 0, 24);
        v0 = -2147467259;
        if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1BD3u, v2, (const WCHAR **)&v16, &v15) )
        {
          v4 = sub_1800C58B0((__int64)v14, (__int64)v16, (unsigned __int16)v15);
          v3 = v14[0];
          v0 = v4;
        }
        if ( v0 >= 0 )
        {
          v0 = DirectUI::RichText::Create(0LL, 0LL, &v16);
          if ( v0 >= 0 )
          {
            v6 = 0LL;
            memset(v13, 0, sizeof(v13));
            v0 = -2147467259;
            if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1BD1u, v5, &v9, &v15) )
            {
              v7 = sub_1800C58B0((__int64)v13, (__int64)v9, (unsigned __int16)v15);
              v6 = (const unsigned __int16 *)v13[0];
              v0 = v7;
            }
            if ( v0 < 0
              || (DirectUI::Element::SetAccessible(v16, 1),
                  DirectUI::Element::SetID(v16, L"ModalDialogElement"),
                  v0 = DirectUI::Element::SetFont(v16, v6),
                  v0 < 0)
              || (v0 = DirectUI::Element::SetContentString(v16, v10), v0 < 0)
              || (v0 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v17 + 344LL))(
                         v17,
                         v16),
                  v0 < 0) )
            {
              DirectUI::Element::Destroy(v16, 1);
            }
            sub_1800C57DC((__int64)v13);
            if ( v0 >= 0 )
            {
              v0 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v3);
              if ( v0 >= 0 )
                v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 272LL))(v17);
            }
          }
        }
        sub_1800C57DC((__int64)v14);
      }
      sub_1800C57DC((__int64)&v10);
    }
    sub_180008184(&v17);
  }
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmIncrementDWORD(0LL, 11121LL, 1LL);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v0;
}
