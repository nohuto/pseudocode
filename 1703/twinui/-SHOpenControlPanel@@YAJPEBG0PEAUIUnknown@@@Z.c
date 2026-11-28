/*
 * XREFs of ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x18019D8EC
 * Callers:
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x180197940 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHOpenControlPanel(const wchar_t *pszName, const wchar_t *pszPage, IOpenControlPanel *a3)
{
  HRESULT Instance; // ebx
  IOpenControlPanel *pocp; // [rsp+50h] [rbp+18h] BYREF

  pocp = a3;
  Instance = CoCreateInstance(
               &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
               0LL,
               1u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)&pocp);
  if ( Instance >= 0 )
  {
    Instance = pocp->Open(pocp, pszName, pszPage, 0LL);
    pocp->Release(pocp);
  }
  return (unsigned int)Instance;
}
