/*
 * XREFs of sub_1803E1AA0 @ 0x1803E1AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180043280 @ 0x180043280 (sub_180043280.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803E1AA0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  LPVOID v5; // rdi
  void *v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  LPWSTR v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v16; // [rsp+98h] [rbp+28h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+38h] BYREF

  ppv = 0LL;
  v17 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805FE8D0, 0LL, 4u, &stru_1805EF450, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = ppv;
    sub_180008184(&v17);
    v2 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &unk_1806C5E18,
           &unk_1806C5E08,
           &v17);
    v3 = v2;
    if ( v2 >= 0 )
    {
      sub_180049F70((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v2 = sub_180043280(v6, &v12, v7);
      v3 = v2;
      if ( v2 >= 0 )
      {
        sub_1800C57DC((__int64)&v9);
        v10 = -1LL;
        v11 = -1LL;
        v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 - 96) + 40LL))(a1 - 96, &v9);
        v3 = v2;
        if ( v2 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, LPWSTR, __int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 v12,
                 v9,
                 &v16) == -2147024894 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64))(*(_QWORD *)v17 + 56LL))(v17, v12, v9);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 340;
              goto LABEL_16;
            }
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   v12,
                   v9,
                   &v16);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 343;
              goto LABEL_16;
            }
            v16 |= 2u;
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   v12,
                   v9,
                   v16);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 347;
              goto LABEL_16;
            }
          }
          v3 = 0;
          goto LABEL_18;
        }
        v4 = 330;
      }
      else
      {
        v4 = 329;
      }
    }
    else
    {
      v4 = 328;
    }
  }
  else
  {
    v4 = 326;
  }
LABEL_16:
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v2);
LABEL_18:
  sub_1800C57DC((__int64)&v9);
  sub_180049F70((__int64)&v12);
  sub_180008184(&v17);
  sub_180008184((__int64 *)&ppv);
  return v3;
}
