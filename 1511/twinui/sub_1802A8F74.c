/*
 * XREFs of sub_1802A8F74 @ 0x1802A8F74
 * Callers:
 *     sub_1802A8920 @ 0x1802A8920 (sub_1802A8920.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     sub_18013744C @ 0x18013744C (sub_18013744C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A8F74(__int64 a1, __int64 *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  void *v6; // rdi
  int v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rax
  HMONITOR v10; // rax
  void *v11; // rsi
  HMONITOR v12; // rdi
  void *v13; // rdi
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-49h] BYREF
  void *v17; // [rsp+38h] [rbp-41h] BYREF
  volatile signed __int32 *v18; // [rsp+40h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h] BYREF
  __int64 v21; // [rsp+58h] [rbp-21h] BYREF
  int v22; // [rsp+60h] [rbp-19h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-11h] BYREF
  volatile signed __int32 *v24[2]; // [rsp+78h] [rbp-1h] BYREF
  int v25; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v26[2]; // [rsp+90h] [rbp+17h] BYREF
  RECT rc; // [rsp+A0h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5658, &stru_1805F5658, &ppvOut);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v6 = ppvOut;
    sub_18008C238(&v18);
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *, volatile signed __int32 **))(*(_QWORD *)v6 + 56LL))(
           v6,
           2LL,
           a2,
           &v18);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v17 = 0LL;
      sub_1800CA7D0((__int64 *)&v17);
      v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F6B00, &v17);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = *a2;
        v16 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, RECT *))(v9 + 72))(a2, &rc) < 0
          || (v10 = MonitorFromRect(&rc, 2u),
              v11 = v17,
              v12 = v10,
              sub_180008184(&v16),
              (*(int (__fastcall **)(void *, HMONITOR, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v12, &v16) < 0) )
        {
          v13 = v17;
          sub_180008184(&v16);
          (*(void (__fastcall **)(void *, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v13 + 72LL))(
            v13,
            0LL,
            &stru_1805F6A78,
            &stru_1805F6A88,
            &v16);
        }
        sub_1801351B0((__int64)v24, (__int64)v18);
        sub_180135230((__int64)v24, (__int64)&v22);
        sub_180135180((__int64)v24, (__int64)&v25);
        while ( v22 != v25 || v23[1] != v26[1] )
        {
          sub_1800C3A70((__int64)&v22, &v21);
          v20 = sub_18013744C(v21);
          v14 = v20;
          sub_180007414(&v20);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 344LL))(v14, v16);
          sub_1800CA7D0(&v20);
          sub_180008184(&v21);
          ++v22;
          sub_1800C3ABC((__int64)&v22);
        }
        sub_180008184(v26);
        sub_180008184(v23);
        sub_18008C238(v24);
        v5 = 0;
        sub_180008184(&v16);
      }
      else
      {
        sub_1800E45D0((int)retaddr, 316, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v8);
      }
      sub_1800CA7D0((__int64 *)&v17);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 313, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v7);
    }
    sub_18008C238(&v18);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 310, (int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp", v4);
  }
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v5;
}
