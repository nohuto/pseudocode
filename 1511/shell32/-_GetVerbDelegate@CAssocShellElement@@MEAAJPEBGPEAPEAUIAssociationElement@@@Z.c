/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180033CC0
 * Callers:
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180033B20 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x180033BFC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x18024F020 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x180033DEC (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x180035104 (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x1800354C0 (-QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  struct IAssociationElement *v3; // rbx
  struct IQuerySource *v6; // rcx
  const unsigned __int16 *v7; // rdi
  signed int v8; // esi
  HANDLE ProcessHeap; // rax
  CAssocShellVerbElement *v10; // rax
  CAssocShellVerbElement *v11; // rax
  struct IQuerySource *v12; // rdi
  struct IQuerySource *v14; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v6 = (struct IQuerySource *)*((_QWORD *)this + 3);
  v7 = a2;
  if ( !v6 )
    return (unsigned int)-2147467259;
  pv = 0LL;
  if ( a2 )
  {
    v8 = QSOpen2(v6, a2, a2, &v14);
LABEL_5:
    if ( v8 >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      v10 = (CAssocShellVerbElement *)HeapAlloc(ProcessHeap, 8u, 0xB8uLL);
      if ( v10 )
        v11 = CAssocShellVerbElement::CAssocShellVerbElement(v10, this, v14, *((HKEY *)this + 6), v7);
      else
        v11 = 0LL;
      if ( v11 )
        v3 = (CAssocShellVerbElement *)((char *)v11 + 8);
      v12 = v14;
      *a3 = v3;
      v8 = v3 == 0LL ? 0x8007000E : 0;
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v12 + 16LL))(v12);
      CoTaskMemFree(pv);
    }
    goto LABEL_11;
  }
  v8 = CAssocShellElement::_DefaultVerbSource(this, &v14, (unsigned __int16 **)&pv);
  if ( v8 >= 0 )
  {
    v7 = (const unsigned __int16 *)pv;
    goto LABEL_5;
  }
LABEL_11:
  if ( v8 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v8;
}
