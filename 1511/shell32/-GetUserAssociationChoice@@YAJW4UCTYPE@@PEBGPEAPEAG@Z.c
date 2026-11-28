/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z @ 0x1800B0DCC
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800B0D80 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x1800DEF28 (--1CUserChoice@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, const unsigned __int16 *a2, LPWSTR *a3)
{
  HRESULT v5; // ebx
  LPCWSTR *v7; // rax
  LPCWSTR *v8; // rdi
  void **v9; // rax
  LPCWSTR *v10; // rax
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  v5 = -2147024809;
  if ( a1 < 0 )
    return (unsigned int)v5;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v5 = StringCchPrintfW(
             v11,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v5 >= 0 )
        return (unsigned int)SHRegAllocDataW(-2147483647LL, v11, L"Progid", 2LL, a3, 0LL);
    }
    return (unsigned int)v5;
  }
  if ( a1 )
  {
    v5 = -2147024882;
    v10 = (LPCWSTR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v10;
    if ( v10 )
    {
      v10[1] = 0LL;
      v10[2] = 0LL;
      v10[3] = 0LL;
      v9 = &CUserChoiceForUrlAssociation::`vftable';
      goto LABEL_13;
    }
  }
  else
  {
    if ( !(unsigned int)IsFileExtension(a2) )
      return (unsigned int)v5;
    v5 = -2147024882;
    v7 = (LPCWSTR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[3] = 0LL;
      v9 = &CUserChoiceForFileAssociation::`vftable';
LABEL_13:
      *v8 = (LPCWSTR)v9;
      goto LABEL_15;
    }
  }
  v8 = 0LL;
LABEL_15:
  if ( v8 )
  {
    v5 = (*(__int64 (__fastcall **)(LPCWSTR *, const unsigned __int16 *))*v8)(v8, a2);
    if ( v5 >= 0 )
      v5 = SHStrDupW(v8[1], a3);
    CUserChoice::~CUserChoice((CUserChoice *)v8);
    CZeroInitNew::operator delete(v8);
  }
  return (unsigned int)v5;
}
