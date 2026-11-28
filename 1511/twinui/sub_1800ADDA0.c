/*
 * XREFs of sub_1800ADDA0 @ 0x1800ADDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 *     sub_1800AD5EC @ 0x1800AD5EC (sub_1800AD5EC.c)
 *     sub_1800ADA9C @ 0x1800ADA9C (sub_1800ADA9C.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 *     sub_1800AE3B0 @ 0x1800AE3B0 (sub_1800AE3B0.c)
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 *     sub_180139EE4 @ 0x180139EE4 (sub_180139EE4.c)
 *     sub_180141338 @ 0x180141338 (sub_180141338.c)
 *     sub_1801413E4 @ 0x1801413E4 (sub_1801413E4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

__int64 __fastcall sub_1800ADDA0(__int64 a1)
{
  __int64 v2; // rax
  IUnknown *v3; // rbx
  void **v4; // rax
  HRESULT Service; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 (__fastcall *v17)(__int64, __int64, __int64, __int64, __int64); // rdi
  int v18; // eax
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[40]; // [rsp+58h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v2 = sub_1800AF43C();
  sub_1800AF1CC(v22, *(_QWORD *)(v2 + 8), "PerformDelayedInitialization");
  v22[0] = off_180617AA0;
  sub_180141338(v22);
  *(_BYTE *)(a1 + 160) = (unsigned int)sub_180134EF4() != 0;
  if ( !(unsigned __int8)sub_180139EE4() )
    SetWinEventHook(0x20u, 0x20u, 0LL, pfnWinEventProc, 0, 0, 0);
  v21 = 0LL;
  v3 = *(IUnknown **)(a1 - 40);
  v4 = (void **)sub_180274C68(&v21);
  Service = IUnknown_QueryService(v3, &stru_180608888, &stru_1806087B8, v4);
  v6 = Service;
  if ( Service >= 0 )
  {
    v20 = 0LL;
    sub_180008184(&v20);
    v7 = sub_1800AE3B0(a1 - 8, &stru_1805EF200, &stru_1805EF200, &v20);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = sub_1800AE01C(a1 - 48, v20);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v11 = sub_1800AD5EC(a1 - 48, v20);
        v6 = v11;
        if ( v11 >= 0 )
        {
          v12 = sub_1800ADA9C(a1 - 48, v20);
          v6 = v12;
          if ( v12 >= 0 )
          {
            if ( a1 == 48 )
              v13 = 0LL;
            else
              v13 = a1 + 16;
            v14 = *(_QWORD *)(a1 + 176);
            v15 = *(_QWORD *)(a1 + 40);
            v16 = *(_QWORD *)(a1 + 32);
            v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v14 + 24LL);
            if ( v17 == sub_1800AAAC0 )
              v18 = sub_1800AAAC0(v14, v16, v15, v21, v13);
            else
              v18 = v17(v14, v16, v15, v21, v13);
            v6 = v18;
            if ( v18 >= 0 )
            {
              sub_1800AF0DC(v22);
              v6 = 0;
              goto LABEL_23;
            }
            v8 = (unsigned int)v18;
            v9 = 448LL;
          }
          else
          {
            v8 = (unsigned int)v12;
            v9 = 446LL;
          }
        }
        else
        {
          v8 = (unsigned int)v11;
          v9 = 443LL;
        }
      }
      else
      {
        v8 = (unsigned int)v10;
        v9 = 440LL;
      }
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 438LL;
    }
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v8);
LABEL_23:
    sub_180008184(&v20);
    goto LABEL_24;
  }
  sub_1800E45D0(retaddr, 433LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)Service);
LABEL_24:
  sub_180008184(&v21);
  sub_1801413E4(v22);
  return v6;
}
