/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800D66E0
 * Callers:
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x1800D6574 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800D6620 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1802ADD50 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x1800A4ABC (-QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z.c)
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x1800D3504 (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1800D682C (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  struct IAssociationElement *v3; // rdi
  struct IQuerySource *v6; // rcx
  const wchar_t *pszSrc; // rsi
  signed int v8; // ebx
  CAssocShellVerbElement *v9; // rax
  CAssocShellVerbElement *v10; // rax
  struct IQuerySource *v11; // rcx
  struct IQuerySource *v13; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v6 = (struct IQuerySource *)*((_QWORD *)this + 3);
  pszSrc = a2;
  if ( !v6 )
    return (unsigned int)-2147467259;
  pv = 0LL;
  if ( a2 )
  {
    v8 = QSOpen2(v6, a2, a2, &v13);
LABEL_5:
    if ( v8 >= 0 )
    {
      v9 = (CAssocShellVerbElement *)operator new(0xB8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v9 )
        v10 = CAssocShellVerbElement::CAssocShellVerbElement(v9, this, v13, *((HKEY *)this + 7), pszSrc);
      else
        v10 = 0LL;
      if ( v10 )
        v3 = (CAssocShellVerbElement *)((char *)v10 + 8);
      v11 = v13;
      *a3 = v3;
      v8 = v3 == 0LL ? 0x8007000E : 0;
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v11 + 16LL))(v11);
      CoTaskMemFree(pv);
    }
    goto LABEL_11;
  }
  v8 = CAssocShellElement::_DefaultVerbSource(this, &v13, (unsigned __int16 **)&pv);
  if ( v8 >= 0 )
  {
    pszSrc = (const wchar_t *)pv;
    goto LABEL_5;
  }
LABEL_11:
  if ( v8 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v8;
}
