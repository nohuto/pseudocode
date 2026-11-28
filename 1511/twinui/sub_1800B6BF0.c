/*
 * XREFs of sub_1800B6BF0 @ 0x1800B6BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6B20 @ 0x1800B6B20 (sub_1800B6B20.c)
 *     sub_1800B81CC @ 0x1800B81CC (sub_1800B81CC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B6BF0(__int64 a1, HSTRING a2, int a3, __int64 a4)
{
  __int64 *v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r14
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, HSTRING, _DWORD *); // rsi
  int v11; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 64) )
  {
    v9 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  else
  {
    *(_DWORD *)(a1 + 52) = a3;
    if ( a4 )
    {
      v6 = (__int64 *)(a1 + 56);
      v14 = 2;
      v7 = *(_QWORD *)(a1 + 56);
      v13[0] = a4;
      if ( v7 )
      {
        *v6 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      v8 = *v6;
      if ( *v6 )
      {
        *v6 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v9 = sub_1800B81CC(v6, &xmmword_1805F0A38, v13, &v14);
      if ( v9 < 0 )
        goto LABEL_13;
    }
    v10 = *(__int64 (__fastcall **)(__int64, HSTRING, _DWORD *))(*(_QWORD *)(a1 - 8) + 80LL);
    v11 = v10 == sub_1800B6B20 ? sub_1800B6B20(a1 - 8, a2, (_DWORD *)(a1 + 48)) : v10(a1 - 8, a2, (_DWORD *)(a1 + 48));
    v9 = v11;
    if ( v11 < 0 )
LABEL_13:
      sub_1800D9E60(a1 + 56);
    else
      *(_BYTE *)(a1 + 64) = 1;
  }
  return (unsigned int)v9;
}
