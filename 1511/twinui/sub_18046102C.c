/*
 * XREFs of sub_18046102C @ 0x18046102C
 * Callers:
 *     sub_1804616D0 @ 0x1804616D0 (sub_1804616D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800CBA70 @ 0x1800CBA70 (sub_1800CBA70.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FBB0 @ 0x18044FBB0 (sub_18044FBB0.c)
 *     sub_180450254 @ 0x180450254 (sub_180450254.c)
 *     sub_1804523F0 @ 0x1804523F0 (sub_1804523F0.c)
 *     sub_18045B718 @ 0x18045B718 (sub_18045B718.c)
 *     sub_18045BF78 @ 0x18045BF78 (sub_18045BF78.c)
 *     sub_18045C238 @ 0x18045C238 (sub_18045C238.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18046102C(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8[2]; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h] BYREF
  char v12; // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int32 *v15; // [rsp+98h] [rbp+48h] BYREF

  v8[1] = -2LL;
  v14 = 0LL;
  sub_18045B718(a1, 0);
  if ( !*(_QWORD *)(a1 + 1256) )
  {
    v3 = sub_1800CBA70((__int64)&unk_1806CA5B0, (_QWORD *)(a1 + 1256));
    if ( v3 < 0 )
      goto LABEL_16;
  }
  v13 = 0LL;
  v4 = *(_QWORD *)(a1 + 248);
  sub_180008184(&v13);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v13);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 56LL))(v13, &v12);
    if ( v3 >= 0 )
    {
      v5 = v13;
      sub_180008184(&v14);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v14);
      if ( v3 >= 0 )
      {
        v15 = 0LL;
        sub_18012CC14((__int64 *)&v15);
        v3 = sub_180450254((IUnknown *)(a1 + 80), (__int64 *)&v15);
        if ( v3 >= 0 )
        {
          v8[0] = 0LL;
          v3 = sub_1800B7950(v8, (__int64)&stru_1805F5EB8, v14, 1);
          if ( v3 >= 0 )
          {
            v7 = 0LL;
            v3 = sub_1800B7950(&v7, (__int64)&stru_1805F5EB8, *(_QWORD *)(*(_QWORD *)(a1 + 376) + 88LL), 1);
            if ( v3 >= 0 )
            {
              v9 = v15;
              if ( v15 )
                _InterlockedAdd(v15, 1u);
              sub_1800B7AE8(&v10, v8);
              sub_1800B7AE8(&v11, &v7);
              v3 = sub_18044FBB0(*(_QWORD *)(a1 + 1256), (__int64)&v9);
              sub_1804523F0((__int64 *)&v9);
            }
            sub_1800D9E60(&v7);
          }
          sub_1800D9E60(v8);
        }
        sub_18012CC14((__int64 *)&v15);
      }
    }
  }
  sub_180008184(&v13);
  if ( v3 < 0 )
  {
LABEL_16:
    *(_DWORD *)(a1 + 1280) = 0;
    sub_18045C238(a1, v2);
    sub_18045BF78(a1, v3, v14);
  }
  sub_180008184(&v14);
  return (unsigned int)v3;
}
