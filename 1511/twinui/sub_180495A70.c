/*
 * XREFs of sub_180495A70 @ 0x180495A70
 * Callers:
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_180495A70(__int64 a1, __int64 a2, __int64 a3, const WCHAR **a4)
{
  __int64 v4; // rax
  __int64 v7; // r9
  const WCHAR *v8; // rdx
  __int64 v9; // r11
  __int64 v10; // r10
  _BYTE v12[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h]
  int v14; // [rsp+58h] [rbp-40h]
  int v15; // [rsp+5Ch] [rbp-3Ch]
  __int64 v16; // [rsp+60h] [rbp-38h]
  int v17; // [rsp+68h] [rbp-30h]
  int v18; // [rsp+6Ch] [rbp-2Ch]
  const WCHAR *v19; // [rsp+70h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v4 + 40) > 5u )
  {
    LOBYTE(v4) = sub_18010E4F4(*(_QWORD *)(v4 + 40), 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v15 = 0;
      v18 = 0;
      v8 = *a4;
      v13 = a2;
      v14 = 1;
      v16 = v7;
      v17 = 4;
      sub_1800C7728(&v19, v8);
      LOBYTE(v4) = sub_1800AEDB0(
                     v10,
                     byte_180650145,
                     (const GUID *)(*(_QWORD *)(v9 + 48) + 8LL),
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return v4;
}
