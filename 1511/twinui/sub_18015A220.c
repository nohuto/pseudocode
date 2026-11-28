/*
 * XREFs of sub_18015A220 @ 0x18015A220
 * Callers:
 *     sub_18058DE38 @ 0x18058DE38 (sub_18058DE38.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18015A220(_DWORD **a1, __int64 a2, IStream **a3)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  int v8; // eax
  int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = IStream_Reset(*a3);
  v7 = v6;
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 1469, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v6);
  *a1[1] = v7;
  if ( (int)*a1[1] >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, IStream *))(**((_QWORD **)*a1 + 21) + 56LL))(
           *((_QWORD *)*a1 + 21),
           a2,
           *a3);
    v9 = v8;
    if ( v8 < 0 )
      sub_180145174((int)retaddr, 1472, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v8);
    *a1[1] = v9;
  }
  return *a1[1] >= 0;
}
