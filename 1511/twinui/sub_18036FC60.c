/*
 * XREFs of sub_18036FC60 @ 0x18036FC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18036FC60(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  LPVOID v5; // rdi
  _QWORD v7[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  __int64 v9; // [rsp+90h] [rbp+40h] BYREF
  __int64 v10; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1806D8268, 0LL, 1u, &stru_1806B5998, &ppv);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v4 = ppv;
    sub_180008184(&v10);
    v3 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)v4 + 96LL))(v4, &unk_18061AB80, 1LL);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v5 = ppv;
      sub_180008184(&v9);
      v3 = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, __int64))(*(_QWORD *)v5 + 96LL))(
             v5,
             &stru_1805F5E08,
             1LL);
      if ( v3 >= 0 )
      {
        v7[0] = v10;
        v7[1] = v9;
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, __int64, _DWORD, void *, _QWORD *))(*(_QWORD *)ppv + 80LL))(
               ppv,
               0LL,
               v7,
               2LL,
               0,
               &unk_1806AA018,
               a2);
      }
      sub_180008184(&v9);
    }
    sub_180008184(&v10);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
