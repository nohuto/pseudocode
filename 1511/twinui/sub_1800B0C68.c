/*
 * XREFs of sub_1800B0C68 @ 0x1800B0C68
 * Callers:
 *     sub_1800B0EFC @ 0x1800B0EFC (sub_1800B0EFC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B0C68(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 v4; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v7; // edi
  int v8; // r14d
  unsigned int v9; // eax
  __int64 v10; // rsi
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+28h] [rbp-38h] BYREF
  int nDenominator; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[4]; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+44h] [rbp-1Ch]
  int v20; // [rsp+4Ch] [rbp-14h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0;
  v4 = *a2;
  v13 = 0LL;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 232))(a2, &v13);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 293LL;
    goto LABEL_25;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, v18);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 296LL;
    goto LABEL_25;
  }
  v8 = v20 - v19;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v13 + 112LL))(
                            v13,
                            v16,
                            &nDenominator);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 301LL;
    goto LABEL_25;
  }
  v9 = MulDiv(v8, 96, nDenominator);
  if ( *(_DWORD *)(a1 + 228) )
  {
    if ( v9 < 0x300 )
      *a3 = 2;
  }
  else
  {
    if ( v9 < 0x28A )
    {
      *a3 = 3;
      goto LABEL_13;
    }
    if ( v9 < 0x384 )
      *a3 = 1;
  }
  if ( *a3 )
  {
LABEL_13:
    v7 = 0;
    goto LABEL_14;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &v17);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 329LL;
  }
  else
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v17, &v14);
    v7 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      if ( v14 >= 225 )
        *a3 = 4;
      goto LABEL_13;
    }
    v12 = 332LL;
  }
LABEL_25:
  sub_1800E45D0(retaddr, v12, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)ScaleFactorForMonitor);
LABEL_14:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v7;
}
