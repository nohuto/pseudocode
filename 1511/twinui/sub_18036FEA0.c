/*
 * XREFs of sub_18036FEA0 @ 0x18036FEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18036FEA0(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  LPVOID v5; // rdi
  _QWORD v7[2]; // [rsp+60h] [rbp+7h] BYREF
  __int16 v8; // [rsp+70h] [rbp+17h] BYREF
  int v9; // [rsp+78h] [rbp+1Fh]
  LPVOID ppv; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v11; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+7Fh] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1806D8268, 0LL, 1u, &stru_1806B5998, &ppv);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v4 = ppv;
    sub_180008184(&v12);
    v3 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)v4 + 96LL))(v4, &unk_18061AB80, 1LL);
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      v5 = ppv;
      v8 = 19;
      v9 = 2;
      sub_180008184(&v11);
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int64, __int16 *, const WCHAR *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, void *, __int64 *))(*(_QWORD *)v5 + 112LL))(
             v5,
             &xmmword_18063B090,
             14LL,
             &v8,
             L"System.StructuredQueryType.AllBitsSet",
             &pszDefault,
             0LL,
             0LL,
             0LL,
             0,
             &unk_180621D68,
             &v11);
      if ( v3 >= 0 )
      {
        v7[0] = v12;
        v7[1] = v11;
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, __int64, _DWORD, void *, _QWORD *))(*(_QWORD *)ppv + 80LL))(
               ppv,
               0LL,
               v7,
               2LL,
               0,
               &unk_1806AA018,
               a2);
      }
      sub_180008184(&v11);
    }
    sub_180008184(&v12);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
