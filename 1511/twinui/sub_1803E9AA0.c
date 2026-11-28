/*
 * XREFs of sub_1803E9AA0 @ 0x1803E9AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180106060 @ 0x180106060 (sub_180106060.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18010F984 @ 0x18010F984 (sub_18010F984.c)
 *     sub_18010FA18 @ 0x18010FA18 (sub_18010FA18.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E9068 @ 0x1803E9068 (sub_1803E9068.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 *     sub_1803E9D4C @ 0x1803E9D4C (sub_1803E9D4C.c)
 */

__int64 __fastcall sub_1803E9AA0(_RTL_CRITICAL_SECTION *a1, IUnknown *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  int v8; // r9d
  int v9; // edx
  IUnknown v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  HANDLE v13; // rdi
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  int LockSemaphore; // [rsp+28h] [rbp-D8h] BYREF
  char v17; // [rsp+2Ch] [rbp-D4h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h]
  _QWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[40]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v3 = a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 16);
  v18 = a1;
  v19 = sub_1801142CC(a1, (__int64)a2);
  v4 = sub_18010F8F8();
  sub_18010D3A4((__int64)v21, v4[1], (__int64)"ShowPPIAllUpView");
  v21[0] = off_180682CB0;
  sub_1803E9D4C(v21);
  LockSemaphore = (int)v3[1].LockSemaphore;
  v17 = 0;
  sub_18010F984(&LockSemaphore);
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(a2, &guidService, &riid, &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = sub_180106060((__int64)&v3[2].OwningThread, (__int64)ppvOut);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_8;
    v7 = 90;
  }
  else
  {
    v7 = 89;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h", v5);
LABEL_8:
  sub_1800CA7D0((__int64 *)&ppvOut);
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 132;
LABEL_21:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp", v8);
    goto LABEL_22;
  }
  sub_1800B55AC((__int64 *)&v3[3].SpinCount, (__int64)a2);
  v10.__vftable = a2->__vftable;
  v20[0] = 0LL;
  v20[1] = 0LL;
  v11 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))v10.__vftable[3].QueryInterface)(a2, v20);
  v6 = v11;
  if ( v11 < 0 )
  {
    v9 = 137;
LABEL_20:
    v8 = v11;
    goto LABEL_21;
  }
  v11 = (*(__int64 (__fastcall **)(HANDLE, _QWORD *, __int64))(*(_QWORD *)v3[3].LockSemaphore + 24LL))(
          v3[3].LockSemaphore,
          v20,
          3LL);
  v6 = v11;
  if ( v11 < 0 )
  {
    v9 = 140;
    goto LABEL_20;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(HANDLE))(*(_QWORD *)v3[3].LockSemaphore + 136LL))(v3[3].LockSemaphore) )
  {
    v11 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v3[3].LockSemaphore + 56LL))(v3[3].LockSemaphore);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v13 = v3[3].LockSemaphore;
      LOBYTE(v3[2].SpinCount) = 1;
      v11 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v13 + 88LL))(v13);
      v6 = v11;
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v3[2].LockCount + 24LL))(
          *(_QWORD *)&v3[2].LockCount,
          LODWORD(v3[1].LockSemaphore));
        sub_18010D850((__int64)v21, 0);
        v6 = 0;
        v17 = 1;
        goto LABEL_24;
      }
      v9 = 155;
    }
    else
    {
      v9 = 151;
    }
    goto LABEL_20;
  }
  sub_18010D850((__int64)v21, 0);
  v6 = -2147019873;
LABEL_22:
  sub_1803E9300(v3, v12);
LABEL_24:
  sub_18010FA18(&LockSemaphore);
  sub_1803E9068(v21);
  sub_1801132E8((__int64)&v18);
  return (unsigned int)v6;
}
