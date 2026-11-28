/*
 * XREFs of sub_18023C0E8 @ 0x18023C0E8
 * Callers:
 *     sub_1802445F0 @ 0x1802445F0 (sub_1802445F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180236EC0 @ 0x180236EC0 (sub_180236EC0.c)
 *     sub_18023F5C0 @ 0x18023F5C0 (sub_18023F5C0.c)
 */

void __fastcall sub_18023C0E8(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  PVOID Ptr; // rsi
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  int (__fastcall ***v8)(_QWORD, __int128 *, RTL_SRWLOCK *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h] BYREF
  void *v13; // [rsp+58h] [rbp-18h] BYREF

  LODWORD(v7) = 0;
  if ( (int)sub_18023F5C0(&(*a1)[14], &v7, 0LL) >= 0 && (_DWORD)v7 )
  {
    sub_1800D4648(*a1 + 61, &v10);
    v2 = *a1;
    if ( !LOBYTE((*a1)[62].Ptr) )
    {
      v8 = 0LL;
      LOBYTE(v2[62].Ptr) = 1;
      Ptr = (*a1)[68].Ptr;
      sub_180008184((__int64 *)&v8);
      if ( (*(int (__fastcall **)(PVOID, PVOID, PVOID, int (__fastcall ****)(_QWORD, __int128 *, RTL_SRWLOCK *)))(*(_QWORD *)Ptr + 112LL))(
             Ptr,
             (*a1)[70].Ptr,
             (*a1)[71].Ptr,
             &v8) >= 0 )
      {
        v4 = *a1;
        sub_180008184((__int64 *)&(*a1)[69]);
        if ( (**v8)(v8, &xmmword_1806A96B0, v4 + 69) >= 0 )
        {
          v9 = 0LL;
          if ( (int)sub_180236EC0((__int64)v8, &v9) >= 0 )
          {
            v7 = 0LL;
            v5 = v9;
            sub_180008184(&v7);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v7) >= 0
              && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 56LL))(v7, &v12) >= 0
              && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 48LL))(v7, (char *)&v12 + 8) >= 0
              && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 72LL))(v7, &v13) >= 0 )
            {
              sub_1800D466C(*a1 + 63, &v11);
              v6 = *a1;
              *(_OWORD *)&v6[64].Ptr = v12;
              v6[66].Ptr = v13;
              sub_180133920(&v11);
            }
            sub_180008184(&v7);
          }
          sub_180008184(&v9);
        }
      }
      sub_180008184((__int64 *)&v8);
    }
    LOBYTE((*a1)[62].Ptr) = 0;
    sub_180141DD8(&v10);
  }
}
