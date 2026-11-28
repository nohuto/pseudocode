/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1800B6664
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800B6618 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180375F0C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180098970 (--1CUserChoice@@QEAA@XZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B3DC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, _WORD *a2, unsigned int a3, void **a4)
{
  int v7; // edi
  CUserChoice *v9; // rax
  CUserChoice *v10; // rbx
  void **v11; // rax
  CUserChoice *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  unsigned __int64 v16; // r9
  void **v17; // [rsp+20h] [rbp-268h]
  unsigned __int16 v18[264]; // [rsp+30h] [rbp-258h] BYREF

  *a4 = 0LL;
  v7 = -2147024809;
  if ( a1 < 0 )
    return (unsigned int)v7;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v7 = StringCchPrintfW(
             v18,
             260LL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v7 >= 0 )
        return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v18, L"Progid", 2u, a4);
    }
    return (unsigned int)v7;
  }
  if ( a1 )
  {
    v7 = -2147024882;
    v12 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, 0x20uLL);
      v11 = &CUserChoiceForUrlAssociation::`vftable';
      goto LABEL_14;
    }
  }
  else
  {
    if ( !a2 || *a2 != 46 )
      return (unsigned int)v7;
    v7 = -2147024882;
    v9 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x20uLL);
      v11 = &CUserChoiceForFileAssociation::`vftable';
LABEL_14:
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 3) = 0LL;
      *(_QWORD *)v10 = v11;
      goto LABEL_16;
    }
  }
  v10 = 0LL;
LABEL_16:
  if ( v10 )
  {
    v7 = (**(__int64 (__fastcall ***)(CUserChoice *, _WORD *, _QWORD))v10)(v10, a2, a3);
    if ( v7 >= 0 )
    {
      v15 = (const WCHAR *)*((_QWORD *)v10 + 1);
      v16 = -1LL;
      do
        ++v16;
      while ( v15[v16] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v16, (__int64)v17, (char **)a4);
    }
    CUserChoice::~CUserChoice(v10);
    CZeroInitNew::operator delete(v10);
  }
  return (unsigned int)v7;
}
