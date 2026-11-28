/*
 * XREFs of sub_1802D49FC @ 0x1802D49FC
 * Callers:
 *     sub_1802D4830 @ 0x1802D4830 (sub_1802D4830.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D3F98 @ 0x1802D3F98 (sub_1802D3F98.c)
 *     sub_1802D406C @ 0x1802D406C (sub_1802D406C.c)
 *     sub_1802D4C80 @ 0x1802D4C80 (sub_1802D4C80.c)
 */

__int64 __fastcall sub_1802D49FC(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  int v5; // esi
  LPVOID v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-10h] BYREF
  DirectUI::Element *v14; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+48h] BYREF

  v14 = a1;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v6 = ppv;
      sub_180008184(&v9);
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
        if ( v5 < 0 )
          goto LABEL_14;
        v12 = 0LL;
        LODWORD(v14) = 3506;
        v15 = 3506;
        sub_180008184(&v12);
        v5 = sub_1802D406C(&v12, &v15, (unsigned int *)&v14);
        if ( v5 >= 0 )
        {
          v11 = 0LL;
          LODWORD(v14) = 3572;
          v15 = 3572;
          sub_180008184(&v11);
          v5 = sub_1802D3F98(&v11, &v15, (unsigned int *)&v14);
          if ( v5 >= 0 )
          {
            v13[0] = v12;
            v13[1] = v11;
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, 2LL, v13);
            if ( v5 >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, 0LL);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, 1LL);
              v5 = sub_1802D4C80(v7, a3, &v14);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v9 + 344LL))(v9, v14);
                if ( v5 < 0 )
                  DirectUI::Element::Destroy(v14, 0);
                else
                  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 272LL))(v9);
              }
            }
          }
          sub_180008184(&v11);
        }
        sub_180008184(&v12);
        if ( v5 < 0 )
LABEL_14:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 296LL))(v9);
        StartMessagePump();
      }
      sub_180008184(&v9);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
