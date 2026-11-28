/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z @ 0x1800850E4
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180085098 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x1800A4CE8 (--1CUserChoice@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, _WORD *a2, void **a3)
{
  int v5; // edi
  CUserChoice *v7; // rax
  CUserChoice *v8; // rbx
  void **v9; // rax
  CUserChoice *v10; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = 0LL;
  v5 = -2147024809;
  if ( a1 < 0 )
    return (unsigned int)v5;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v5 = StringCchPrintfW(
             v15,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v5 >= 0 )
        return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v15, L"Progid", 2u, a3, 0LL);
    }
    return (unsigned int)v5;
  }
  if ( a1 )
  {
    v5 = -2147024882;
    v10 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v8 = v10;
    if ( v10 )
    {
      memset_0(v10, 0, 0x20uLL);
      v9 = &CUserChoiceForUrlAssociation::`vftable';
      goto LABEL_14;
    }
  }
  else
  {
    if ( !a2 || *a2 != 46 )
      return (unsigned int)v5;
    v5 = -2147024882;
    v7 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v8 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x20uLL);
      v9 = &CUserChoiceForFileAssociation::`vftable';
LABEL_14:
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 0LL;
      *(_QWORD *)v8 = v9;
      goto LABEL_16;
    }
  }
  v8 = 0LL;
LABEL_16:
  if ( v8 )
  {
    v5 = (**(__int64 (__fastcall ***)(CUserChoice *, _WORD *))v8)(v8, a2);
    if ( v5 >= 0 )
    {
      v13 = *((_QWORD *)v8 + 1);
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(v13 + 2 * v14) );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v13, v14);
    }
    CUserChoice::~CUserChoice(v8);
    CZeroInitNew::operator delete(v8);
  }
  return (unsigned int)v5;
}
