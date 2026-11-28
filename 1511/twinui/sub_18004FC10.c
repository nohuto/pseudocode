/*
 * XREFs of sub_18004FC10 @ 0x18004FC10
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 *     sub_1802B0D0C @ 0x1802B0D0C (sub_1802B0D0C.c)
 *     sub_1802B6D8C @ 0x1802B6D8C (sub_1802B6D8C.c)
 * Callees:
 *     sub_18004EAFC @ 0x18004EAFC (sub_18004EAFC.c)
 *     sub_18004FD3C @ 0x18004FD3C (sub_18004FD3C.c)
 *     sub_1800509A0 @ 0x1800509A0 (sub_1800509A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004FC10(__int64 a1, _QWORD *a2)
{
  DWORD v3; // ecx
  HRESULT v5; // esi
  int v6; // eax
  volatile signed __int32 *v8; // [rsp+30h] [rbp-10h]
  int v9; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF

  v3 = dword_18075A064;
  *a2 = 0LL;
  v5 = 1;
  if ( v3 != -1 )
  {
    v6 = sub_18004FD3C(v3);
    v5 = v6;
    if ( v6 < 0 )
    {
      v5 = 1;
    }
    else
    {
      if ( !v6 )
        v5 = sub_1800509A0(v8, a1, a2);
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        operator delete((void *)v8);
    }
  }
  if ( v5 == 1 )
  {
    v5 = SHELL32_905(1LL, &v9);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = CoCreateInstance(&stru_18060DF00, 0LL, 1u, &stru_18060DE60, &ppv);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))ppv)(ppv, a1, a2);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
