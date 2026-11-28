/*
 * XREFs of ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z @ 0x18029F974
 * Callers:
 *     CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_ @ 0x18029F258 (CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_.c)
 *     ??0CSelectArrangeByColumnCommandBase@@QEAA@AEBU_tagpropertykey@@W4ARRANGEMENT_TYPE@@@Z @ 0x18029F944 (--0CSelectArrangeByColumnCommandBase@@QEAA@AEBU_tagpropertykey@@W4ARRANGEMENT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

CSelectColumnCommandBase *__fastcall CSelectColumnCommandBase::CSelectColumnCommandBase(
        CSelectColumnCommandBase *this,
        const struct _tagpropertykey *a2)
{
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
  *(GUID *)((char *)this + 28) = GUID_NULL;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 512LL;
  *((struct _tagpropertykey *)this + 4) = *a2;
  return this;
}
