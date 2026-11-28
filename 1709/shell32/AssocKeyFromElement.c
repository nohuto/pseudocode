/*
 * XREFs of AssocKeyFromElement @ 0x18009D418
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x1800090C4 (IInitializeCommand_InitializeWithAssocElement.c)
 *     SHGetAssocKeys @ 0x18000C5C0 (SHGetAssocKeys.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180049994 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18004BF60 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18009C6D0 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802421C0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802430B4 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803464A0 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x1803ABE90 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180009710 (-GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800A4750 (-Release@CAssocElement@@UEAAKXZ.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800A4EA0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocKeyFromElement(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, CAssocElement **),
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(CAssocElement *, const struct _GUID *, void **); // rax
  int Source; // eax
  void (*v7)(void); // rax
  void *v9; // [rsp+20h] [rbp-28h] BYREF
  CAssocElement *v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = (**a1)(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v10);
  if ( v4 >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CAssocElement *, const struct _GUID *, void **))(*(_QWORD *)v10 + 32LL);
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
