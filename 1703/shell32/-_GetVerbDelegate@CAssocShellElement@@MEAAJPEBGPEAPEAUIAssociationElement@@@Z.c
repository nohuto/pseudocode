/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180006FA0
 * Callers:
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180006E50 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180006F08 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1801F6F80 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x18000813C (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x1800082E0 (-QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1801F6500 (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 */

signed int __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  CAssocShellVerbElement *v3; // rbx
  struct IQuerySource *v6; // rcx
  const unsigned __int16 *v7; // rdi
  signed int result; // eax
  CAssocShellVerbElement *v9; // rax
  struct IQuerySource *v10; // rcx
  struct IAssociationElement *v11; // rbx
  struct IQuerySource *v12; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v6 = (struct IQuerySource *)*((_QWORD *)this + 3);
  v7 = a2;
  result = v6 == 0LL ? 0x80004005 : 0;
  if ( !v6 )
    goto LABEL_8;
  pv = 0LL;
  if ( a2 )
  {
    result = QSOpen2(v6, a2, a2, &v12);
  }
  else
  {
    result = CAssocShellElement::_DefaultVerbSource(this, &v12, (unsigned __int16 **)&pv);
    if ( result < 0 )
      goto LABEL_8;
    v7 = (const unsigned __int16 *)pv;
  }
  if ( result >= 0 )
  {
    v9 = (CAssocShellVerbElement *)operator new(0xB8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v9 )
      v3 = CAssocShellVerbElement::CAssocShellVerbElement(v9, this, v12, *((HKEY *)this + 7), v7);
    v10 = v12;
    v11 = (struct IAssociationElement *)(((unsigned __int64)v3 + 8) & -(__int64)(v3 != 0LL));
    *a3 = v11;
    (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v10 + 16LL))(v10);
    CoTaskMemFree(pv);
    result = v11 == 0LL ? 0x8007000E : 0;
  }
LABEL_8:
  if ( result == -2147024894 )
    return -2147023741;
  return result;
}
