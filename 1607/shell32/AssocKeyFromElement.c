/*
 * XREFs of AssocKeyFromElement @ 0x1800D215C
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x18003CD70 (IInitializeCommand_InitializeWithAssocElement.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x1800D1880 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x1800D1C3C (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     SHGetAssocKeys @ 0x1800D2260 (SHGetAssocKeys.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800F5E84 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802F0DFC (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803D72D0 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180453250 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D35B0 (-GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800D3FC0 (-Release@CAssocElement@@UEAAKXZ.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800D6EF0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocKeyFromElement(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, CAssocElement **),
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(CAssocElement *__hidden, const struct _GUID *, void **); // rax
  int Source; // eax
  void (*v7)(void); // rax
  void *v9; // [rsp+20h] [rbp-28h] BYREF
  CAssocElement *v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = (**a1)(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v10);
  if ( v4 >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CAssocElement *__hidden, const struct _GUID *, void **))(*(_QWORD *)v10 + 32LL);
    if ( v5 == CAssocElement::GetSource )
      Source = CAssocElement::GetSource(v10, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v9);
    else
      Source = v5(v10, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v9);
    v4 = Source;
    if ( Source >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, 131097LL, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v7 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v7 == (char *)CAssocShellElement::Release )
    {
      CAssocShellElement::Release(v10);
    }
    else if ( (char *)v7 == (char *)CAssocElement::Release )
    {
      CAssocElement::Release(v10);
    }
    else
    {
      v7();
    }
  }
  return (unsigned int)v4;
}
