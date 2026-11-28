/*
 * XREFs of sub_180252B20 @ 0x180252B20
 * Callers:
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 *     sub_180252518 @ 0x180252518 (sub_180252518.c)
 *     sub_180257A78 @ 0x180257A78 (sub_180257A78.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802529AC @ 0x1802529AC (sub_1802529AC.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 */

__int64 __fastcall sub_180252B20(int a1, __int64 a2, unsigned int a3, PWSTR *a4)
{
  int v8; // ebx
  const wchar_t *v9; // rdx
  PWSTR v10; // rax
  PWSTR v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  int v15; // [rsp+78h] [rbp+38h]
  __int64 *v16; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  sub_180008184((__int64 *)&v16);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 **))(*(_QWORD *)a2 + 32LL))(
         a2,
         a3,
         &unk_1806206A0,
         &v16);
  if ( v8 >= 0 )
  {
    v8 = sub_18025301C(a1);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      sub_1800C57DC((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v8 = sub_1802529AC(v16, (__int64)&unk_1806B3568, &v12);
      if ( v8 >= 0 )
      {
LABEL_29:
        v10 = v12;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        *a4 = v10;
        goto LABEL_30;
      }
      if ( v15 > 6 )
      {
        switch ( v15 )
        {
          case 7:
            v9 = L"SI";
            goto LABEL_27;
          case 8:
            goto LABEL_28;
          case 9:
            v9 = L"MU";
            goto LABEL_27;
          case 10:
            v9 = L"IS";
            goto LABEL_27;
          case 11:
            v9 = L"CT";
            goto LABEL_27;
        }
      }
      else
      {
        if ( v15 == 6 )
        {
          v9 = L"BH";
          goto LABEL_27;
        }
        if ( v15 >= 0 )
        {
          if ( v15 <= 1 )
            goto LABEL_28;
          switch ( v15 )
          {
            case 2:
              v9 = L"PP";
              goto LABEL_27;
            case 3:
              v9 = L"FL";
              goto LABEL_27;
            case 4:
              v9 = L"ST";
              goto LABEL_27;
            case 5:
              v9 = L"HT";
LABEL_27:
              v8 = sub_1800C58B0((__int64)&v12, (__int64)v9, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_28:
              if ( v8 >= 0 )
                goto LABEL_29;
LABEL_30:
              sub_1800C57DC((__int64)&v12);
              goto LABEL_31;
          }
        }
      }
      v8 = -2147024809;
      goto LABEL_30;
    }
  }
LABEL_31:
  sub_180008184((__int64 *)&v16);
  return (unsigned int)v8;
}
