/*
 * XREFs of sub_1802290F4 @ 0x1802290F4
 * Callers:
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 *     sub_180228BC8 @ 0x180228BC8 (sub_180228BC8.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057ED04 @ 0x18057ED04 (sub_18057ED04.c)
 */

char __fastcall sub_1802290F4(__int64 a1, __int64 a2)
{
  char v3; // r14
  unsigned int v4; // esi
  volatile signed __int32 *v5; // rdi
  int v6; // ebx
  __int64 v8[2]; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  int v10; // [rsp+64h] [rbp+34h]
  unsigned int v11; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v12; // [rsp+78h] [rbp+48h] BYREF

  v10 = HIDWORD(a1);
  v9 = 0;
  v12 = 0LL;
  sub_18008C238(&v12);
  v3 = 1;
  if ( (int)sub_18057ED04(a2, &v12) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11) >= 0 )
    {
      do
      {
        if ( v4 >= v11 )
          break;
        if ( v9 )
          goto LABEL_10;
        v8[0] = 0LL;
        v5 = v12;
        sub_1800CA7D0(v8);
        v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               v4,
               &unk_180608E08,
               v8);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8[0] + 168LL))(v8[0], &v9);
        sub_1800CA7D0(v8);
        ++v4;
      }
      while ( v6 >= 0 );
    }
  }
  if ( !v9 )
    v3 = 0;
LABEL_10:
  sub_18008C238(&v12);
  return v3;
}
