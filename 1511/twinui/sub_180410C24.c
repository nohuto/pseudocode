/*
 * XREFs of sub_180410C24 @ 0x180410C24
 * Callers:
 *     sub_18041EFF0 @ 0x18041EFF0 (sub_18041EFF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180167C9C @ 0x180167C9C (sub_180167C9C.c)
 *     sub_18020D770 @ 0x18020D770 (sub_18020D770.c)
 *     sub_18020EFD4 @ 0x18020EFD4 (sub_18020EFD4.c)
 *     sub_1803CDCF0 @ 0x1803CDCF0 (sub_1803CDCF0.c)
 *     sub_180405E10 @ 0x180405E10 (sub_180405E10.c)
 *     sub_18040FDE4 @ 0x18040FDE4 (sub_18040FDE4.c)
 *     sub_18040FE7C @ 0x18040FE7C (sub_18040FE7C.c)
 *     sub_180413060 @ 0x180413060 (sub_180413060.c)
 *     sub_18041376C @ 0x18041376C (sub_18041376C.c)
 *     sub_180467EB4 @ 0x180467EB4 (sub_180467EB4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180410C24(
        HWND *a1,
        int a2,
        int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, _BYTE *),
        __int64 a5,
        _QWORD *a6)
{
  int v7; // ebx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v14; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v15; // [rsp+38h] [rbp-C8h]
  _BYTE *v16; // [rsp+40h] [rbp-C0h]
  HWND v17[3]; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v18[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+90h] [rbp-70h]
  char v20; // [rsp+98h] [rbp-68h]
  _BYTE v21[48]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[144]; // [rsp+D0h] [rbp-30h] BYREF

  v17[1] = (HWND)-2LL;
  v7 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      v7 = sub_18020D770(a1 + 1, v17);
      if ( v7 >= 0 )
      {
        sub_180167C9C((__int64)v21);
        v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a5 + 24LL))(a5, v21);
        if ( v7 >= 0 )
        {
          v7 = (**a4)(a4, &iid, v22);
          if ( v7 >= 0 )
          {
            v20 = 0;
            memset(v18, 0, sizeof(v18));
            v19 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a5 + 32LL))(a5, v18);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a5 + 40LL))(a5, v13);
              if ( v7 >= 0 )
              {
                v12 = 0LL;
                sub_180008184(&v12);
                v14 = v21;
                v15 = v18;
                v16 = v13;
                v7 = sub_180405E10((__int64)*a1, (__int64)&v14, &v12);
                if ( v7 >= 0 )
                {
                  v14 = 0LL;
                  LODWORD(v15) = 0;
                  v16 = 0LL;
                  v7 = sub_180467EB4(v12, v17[0], &v14);
                  if ( v7 >= 0 )
                  {
                    if ( v14 )
                      v7 = sub_1800B7950(a6 + 2, (__int64)&unk_1806D81B8, (__int64)v14, a2);
                    else
                      v7 = 0;
                  }
                  sub_180008184((__int64 *)*a1 + 5);
                  sub_18040FE7C((__int64 *)&v14);
                }
                sub_180008184(&v12);
              }
            }
            sub_18040FDE4((LPVOID *)v18);
          }
        }
        sub_18041376C(v21);
      }
    }
    v10 = sub_1803CDCF0(a6, v7);
    goto LABEL_20;
  }
  if ( a2 == 2 )
  {
    v10 = sub_180413060(*a1);
LABEL_20:
    v7 = v10;
  }
  return sub_18020EFD4((__int64)(a1 + 1), a2, v7, (__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))a6);
}
