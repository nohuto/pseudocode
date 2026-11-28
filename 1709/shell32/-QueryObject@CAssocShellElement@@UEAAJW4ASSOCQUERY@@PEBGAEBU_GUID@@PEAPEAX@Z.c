/*
 * XREFs of ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800A49B0
 * Callers:
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18009C6D0 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800BAD94 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ?QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801F70A0 (-QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800A4A70 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::QueryObject(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned int v7; // ebx
  CAssocShellElement *v8; // rcx
  __int64 (__fastcall *v9)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **); // rax
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // eax
  struct IAssociationElement *v14; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  if ( (a2 & 0x2000000) != 0 )
  {
    v8 = (CAssocShellElement *)(a1 - 8);
    v9 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **))(*(_QWORD *)v8 + 96LL);
    v10 = v9 == CAssocShellElement::_GetVerbDelegate
        ? CAssocShellElement::_GetVerbDelegate(v8, a3, &v14)
        : v9(v8, a3, &v14);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v11 = *(_QWORD *)v14;
      if ( a2 == 35651598 )
        v12 = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, _QWORD *))v11)(v14, a4, a5);
      else
        v12 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, __int64, _QWORD *))(v11 + 64))(
                v14,
                a2,
                0LL,
                a4,
                a5);
      v7 = v12;
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return v7;
}
