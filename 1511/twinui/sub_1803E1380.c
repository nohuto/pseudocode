/*
 * XREFs of sub_1803E1380 @ 0x1803E1380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E0C90 @ 0x1803E0C90 (sub_1803E0C90.c)
 *     sub_1803E0F20 @ 0x1803E0F20 (sub_1803E0F20.c)
 *     sub_1803E1098 @ 0x1803E1098 (sub_1803E1098.c)
 *     sub_1803E1A10 @ 0x1803E1A10 (sub_1803E1A10.c)
 *     sub_1803E3234 @ 0x1803E3234 (sub_1803E3234.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E4790 @ 0x1803E4790 (sub_1803E4790.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803E1380(__int64 a1, char a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  unsigned int v7; // esi
  volatile signed __int32 *v8; // rdi
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[16]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  _QWORD v20[40]; // [rsp+78h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19 = -2LL;
  sub_1803E0C90(v20, a2);
  sub_1800C6098(a1 + 80, (__int64)&v16);
  sub_1803E327C(a1 - 96);
  v14 = 0LL;
  v3 = *(_QWORD *)(a1 + 48);
  sub_18008C238(&v14);
  v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v3 + 112LL))(v3, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 264;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
    goto LABEL_21;
  }
  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 268;
    goto LABEL_5;
  }
  sub_1803E1A10(v20, (unsigned int)v12);
  v7 = 0;
  if ( (_DWORD)v12 )
  {
    while ( 1 )
    {
      v17 = 0LL;
      sub_1800CA7D0(&v17);
      v13 = 0LL;
      v8 = v14;
      sub_180008184(&v13);
      v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v7,
             &stru_1805F6A88,
             &v13);
      v5 = v9;
      if ( v9 < 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v18);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 283;
        goto LABEL_19;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v15);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 286;
        goto LABEL_19;
      }
      if ( v15 )
      {
        v9 = sub_1803E3234(a1 - 96);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 291;
          goto LABEL_19;
        }
        sub_1803E4790(a1 + 120, &v17);
      }
      sub_180008184(&v13);
      sub_1803E1098(&v17);
      if ( ++v7 >= (unsigned int)v12 )
        goto LABEL_20;
    }
    v10 = 282;
LABEL_19:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v9);
    sub_180008184(&v13);
    sub_1803E1098(&v17);
  }
  else
  {
LABEL_20:
    *(_DWORD *)(a1 + 144) = 1;
    sub_1800A3830((__int64)v20, 0);
    v5 = 0;
  }
LABEL_21:
  sub_18008C238(&v14);
  sub_18014542C(&v16);
  sub_1803E0F20(v20);
  return v5;
}
