/*
 * XREFs of sub_180319CB4 @ 0x180319CB4
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180319678 @ 0x180319678 (sub_180319678.c)
 *     sub_18031C39C @ 0x18031C39C (sub_18031C39C.c)
 *     sub_1803222D0 @ 0x1803222D0 (sub_1803222D0.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

char __fastcall sub_180319CB4(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  _DWORD *v6; // r15
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  int v13; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-38h] BYREF
  int v15; // [rsp+48h] [rbp-28h]
  int v16; // [rsp+4Ch] [rbp-24h]
  int v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+5Ch] [rbp-14h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+A0h] [rbp+30h] BYREF

  *(_BYTE *)(a2 + 16) = 1;
  if ( !DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL))) )
  {
    sub_1803222D0(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 48LL))(a1 + 32);
LABEL_31:
    *(_QWORD *)(a2 + 40) = v4;
    return v4;
  }
  v5 = 0;
  switch ( *(_DWORD *)(a2 + 32) )
  {
    case 1:
      v5 = 8;
      break;
    case 3:
      goto LABEL_15;
    case 8:
      v5 = 1;
      break;
    case 9:
      goto LABEL_14;
    case 0xA:
      v5 = 2;
      break;
    case 0xB:
LABEL_14:
      if ( *(_DWORD *)(a1 + 380) != -1 )
        break;
LABEL_15:
      v5 = 7;
      break;
    case 0xC:
      v5 = 3;
      break;
    case 0xE:
      v5 = 4;
      break;
  }
  v6 = (_DWORD *)(a1 + 380);
  v7 = *(_DWORD *)(a1 + 380);
  LOBYTE(v4) = sub_18031C39C(a1, v5);
  if ( v5 == 3
    && *v6 == v7
    && *(_BYTE *)(a1 + 1362)
    && (LOBYTE(v4) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8), !(_BYTE)v4)
    && (LOBYTE(v4) = sub_180319678(a1), !(_BYTE)v4) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 48LL))(a1 + 32);
    v4 = sub_18057D958(v8, qword_180761C68);
    if ( v4 )
    {
      *v6 = -1;
      v4 = *(_QWORD *)(v4 + 416);
      goto LABEL_31;
    }
  }
  else if ( *v6 != -1 )
  {
    if ( v5 )
    {
      v4 = sub_18030546C(a1);
      if ( v4 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
        {
          v11 = sub_18030546C(a1);
          LOBYTE(v4) = sub_1802EE768(v11 + 216, a1 + 380, (_QWORD *)(a2 + 40));
          return v4;
        }
        v9 = *(_QWORD *)(a1 + 248);
        v13 = 0;
        v14[0] = 0LL;
        v14[1] = 0LL;
        v15 = 0;
        v19 = 0;
        v21 = 0LL;
        v16 = 1;
        v20 = 1;
        v17 = -1;
        v18 = -1;
        LODWORD(v4) = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                        v9,
                        (unsigned int)*v6,
                        0LL,
                        &v13,
                        0LL,
                        0LL);
        if ( (int)v4 >= 0 )
        {
          v22 = 0LL;
          v10 = sub_18030546C(a1);
          sub_18034A1A8(v10 + 192, v14, &v22);
          v4 = v22;
          goto LABEL_31;
        }
      }
    }
  }
  return v4;
}
