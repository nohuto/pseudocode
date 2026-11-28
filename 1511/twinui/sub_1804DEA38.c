/*
 * XREFs of sub_1804DEA38 @ 0x1804DEA38
 * Callers:
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DCD88 @ 0x1804DCD88 (sub_1804DCD88.c)
 *     sub_1804DD15C @ 0x1804DD15C (sub_1804DD15C.c)
 *     sub_1804DE478 @ 0x1804DE478 (sub_1804DE478.c)
 *     sub_1804E0104 @ 0x1804E0104 (sub_1804E0104.c)
 */

__int64 __fastcall sub_1804DEA38(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, _DWORD *, volatile signed __int32 **),
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp-28h] BYREF
  GUID fmtid; // [rsp+60h] [rbp-20h] BYREF
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]

  v17 = 0LL;
  *a6 = 0;
  sub_180008184(&v17);
  v10 = sub_1804DE478(a1, 2, v9, 0, &v17);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v10 = sub_1804DD15C((__int64)a1, a2, (__int64)&v15);
    if ( v10 >= 0 )
    {
      v18 = 0LL;
      sub_18008C238(&v18);
      v10 = (**a4)(a4, dword_1805EF050, &v18);
      if ( v10 >= 0 )
      {
        v16 = 0LL;
        v11 = v15;
        sub_180008184(&v16);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, volatile signed __int32 *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                v11,
                v17,
                0LL,
                0LL,
                500,
                v18,
                &v16);
        if ( v10 >= 0 )
        {
          v12 = a1[62];
          fmtid = rpkey.fmtid;
          v20 = 10;
          v21 = 1;
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64, int, __int64))(*(_QWORD *)v12 + 56LL))(
                  v12,
                  v16,
                  &fmtid,
                  1LL,
                  8,
                  a5);
          if ( v10 >= 0 )
          {
            v10 = sub_1804E0104(v13, a5, a6);
            if ( *a6 )
              sub_1804DCD88(a5, L"AToZAppListTile");
          }
        }
        sub_180008184(&v16);
      }
      sub_18008C238(&v18);
    }
    sub_180008184(&v15);
  }
  sub_180008184(&v17);
  return (unsigned int)v10;
}
