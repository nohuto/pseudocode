/*
 * XREFs of ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x180013088
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800B7F90 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18026EA24 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800381A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsAssocHandlerNumberMoreThan(unsigned int a1, struct IEnumAssocHandlers *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // esi
  HRESULT (__stdcall *Next)(IEnumAssocHandlers *, ULONG, IAssocHandler **, ULONG *); // rbx
  int v7; // eax
  __int64 v8; // r14
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v4 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  do
  {
    Next = a2->lpVtbl->Next;
    if ( (char *)Next == (char *)CEnumHandlers::Next )
      v7 = CEnumHandlers::Next((CEnumHandlers *)a2, 1u, (struct IAssocHandler **)SecuritySet, 0LL);
    else
      v7 = ((__int64 (__fastcall *)(struct IEnumAssocHandlers *, __int64, BOOL *))Next)(a2, 1LL, SecuritySet);
    if ( v7 )
      break;
    v8 = *(_QWORD *)SecuritySet;
    ++v4;
    if ( *(_QWORD *)SecuritySet )
    {
      *(_QWORD *)SecuritySet = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  while ( v4 <= a1 );
  LOBYTE(v2) = v4 > a1;
  ATL::CComPtr<ICondition>::~CComPtr<ICondition>(SecuritySet);
  return v2;
}
