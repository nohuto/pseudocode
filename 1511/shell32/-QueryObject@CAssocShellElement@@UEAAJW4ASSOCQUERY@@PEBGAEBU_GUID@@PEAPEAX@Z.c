/*
 * XREFs of ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180033B20
 * Callers:
 *     ?QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800337F0 (-QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18003933C (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18007E94C (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 * Callees:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180033CC0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellElement::QueryObject(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **); // rdi
  int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // eax
  struct IAssociationElement *v13; // [rsp+30h] [rbp-48h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  if ( (a2 & 0x2000000) != 0 )
  {
    v8 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **))(*(_QWORD *)(a1 - 8) + 96LL);
    v9 = v8 == CAssocShellElement::_GetVerbDelegate
       ? CAssocShellElement::_GetVerbDelegate((CAssocShellElement *)(a1 - 8), a3, &v13)
       : v8((CAssocShellElement *)(a1 - 8), a3, &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = *(_QWORD *)v13;
      if ( a2 == 35651598 )
        v11 = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, _QWORD *))v10)(v13, a4, a5);
      else
        v11 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, __int64, _QWORD *))(v10 + 64))(
                v13,
                a2,
                0LL,
                a4,
                a5);
      v7 = v11;
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return v7;
}
