/*
 * XREFs of sub_18059675C @ 0x18059675C
 * Callers:
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool sub_18059675C()
{
  bool v0; // si
  HRESULT v1; // eax
  LPVOID v2; // rdi
  __int64 v3; // rdi
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+20h]
  int pv; // [rsp+70h] [rbp+28h] BYREF
  IStream *pstm; // [rsp+78h] [rbp+30h] BYREF
  __int64 v9; // [rsp+80h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+40h] BYREF

  v0 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v1 = CoCreateInstance(&stru_1805F5E78, 0LL, 4u, &stru_1805F5E88, &ppv);
  if ( v1 >= 0 )
  {
    v2 = ppv;
    v5[0] = 0x4DC24278C960BB62LL;
    v5[1] = 0xD0C3C46FFF24828FuLL;
    v9 = 0LL;
    sub_180008184(&v9);
    if ( (*(int (__fastcall **)(LPVOID, _QWORD *, __int64 *))(*(_QWORD *)v2 + 64LL))(v2, v5, &v9) >= 0 )
    {
      v3 = v9;
      pstm = 0LL;
      sub_1800CE624((__int64 *)&pstm);
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v3 + 48LL))(
             v3,
             L"StartModel_LayoutOverrideType",
             &pstm) >= 0
        && pstm
        && IStream_Read(pstm, &pv, 4u) >= 0 )
      {
        v0 = pv == 1;
      }
      sub_1800CE624((__int64 *)&pstm);
    }
    sub_180008184(&v9);
  }
  else
  {
    sub_180145174((int)retaddr, 62, (int)"shell\\lib\\launcherpolicy\\launcherpolicy.cpp", v1);
  }
  sub_180008184((__int64 *)&ppv);
  return v0;
}
