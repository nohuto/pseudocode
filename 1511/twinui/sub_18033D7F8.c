/*
 * XREFs of sub_18033D7F8 @ 0x18033D7F8
 * Callers:
 *     sub_18033B560 @ 0x18033B560 (sub_18033B560.c)
 *     sub_18033D660 @ 0x18033D660 (sub_18033D660.c)
 *     sub_18033DB0C @ 0x18033DB0C (sub_18033DB0C.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_18033CE5C @ 0x18033CE5C (sub_18033CE5C.c)
 *     sub_18033CEC8 @ 0x18033CEC8 (sub_18033CEC8.c)
 *     sub_18033CF34 @ 0x18033CF34 (sub_18033CF34.c)
 *     sub_18033CFC8 @ 0x18033CFC8 (sub_18033CFC8.c)
 *     sub_18033DE10 @ 0x18033DE10 (sub_18033DE10.c)
 *     sub_18033DE9C @ 0x18033DE9C (sub_18033DE9C.c)
 *     sub_18033DFCC @ 0x18033DFCC (sub_18033DFCC.c)
 */

__int64 __fastcall sub_18033D7F8(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // r8d
  char v9; // di
  int v10; // eax
  struct DirectUI::Event *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  int nNumerator[2]; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  char v20; // [rsp+90h] [rbp+30h] BYREF
  int *v21; // [rsp+98h] [rbp+38h] BYREF

  if ( *(_DWORD *)(a1 + 136) != *a2 || *(_DWORD *)(a1 + 140) != a2[1] )
  {
    sub_1801EBE40((_QWORD *)(a1 + 96));
    sub_1801EBE40((_QWORD *)(a1 + 72));
  }
  *(_QWORD *)(a1 + 136) = *(_QWORD *)a2;
  v6 = 0;
  if ( (unsigned __int8)sub_18033DE9C(a1) && !*(_QWORD *)(a1 + 72) )
  {
    v7 = *(_QWORD *)(a1 + 128);
    v21 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *, int **, _QWORD))(*(_QWORD *)v7 + 144LL))(v7, a2, &v21, 0LL);
    if ( v6 < 0 )
    {
LABEL_28:
      sub_1802ED758(&v21);
      return (unsigned int)v6;
    }
    pv = 0LL;
    *(_QWORD *)nNumerator = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v6 = sub_18033DE10(a1, &v21, &pv);
    if ( v6 < 0 || !*(_QWORD *)nNumerator )
    {
LABEL_26:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_28;
    }
    if ( v21 )
      v8 = *v21;
    else
      v8 = 0;
    if ( MulDiv(100, nNumerator[0], v8) <= 70 )
    {
      if ( !*(_BYTE *)(a1 + 120) && *(float *)(a1 + 112) >= 0.0167 )
      {
        v9 = 0;
        goto LABEL_19;
      }
      v20 = 0;
      v9 = 1;
      v10 = sub_18033CFC8((__int64)&pv, (__int64)&v20);
    }
    else
    {
      v20 = 0;
      v9 = 1;
      v10 = sub_18033CF34((__int64)&pv, (__int64)&v20);
    }
    v6 = v10;
LABEL_19:
    if ( v6 >= 0 )
    {
      if ( v9 )
      {
        sub_1801EBE40((_QWORD *)(a1 + 72));
        sub_1801EBE40((_QWORD *)(a1 + 96));
        v6 = sub_18033DFCC(a1, &pv, a2, a3);
        v13 = a1;
        v14 = *(_QWORD *)a2;
        v15 = a3;
        sub_18033CE5C(a1 + 72, (__int64)&v13);
        v11 = (struct DirectUI::Event *)sub_180056694(0x20uLL);
        if ( v11 )
        {
          *((_QWORD *)v11 + 1) = 0LL;
          if ( *(_QWORD *)(a1 + 160) )
          {
            *((_QWORD *)v11 + 1) = off_18075D6C8;
            DirectUI::Element::_PostEvent(*(DirectUI::Element **)(a1 + 160), v11, 33784);
          }
        }
      }
      else if ( !*(_QWORD *)(a1 + 96) )
      {
        v14 = *(_QWORD *)a2;
        v13 = a1;
        v15 = a3;
        sub_18033CEC8(a1 + 96, (__int64)&v13);
        sub_1801EACAC(a1 + 96, *(float *)(a1 + 112));
      }
    }
    goto LABEL_26;
  }
  return (unsigned int)v6;
}
