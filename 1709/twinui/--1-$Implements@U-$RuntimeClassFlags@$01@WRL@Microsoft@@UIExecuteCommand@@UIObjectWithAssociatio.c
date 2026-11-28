/*
 * XREFs of ??1?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExecuteCommand@@UIObjectWithAssociationElement@@UIObjectWithSelection@@VCWRLObjectWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x1801DC640
 * Callers:
 *     _CWRLExecuteCommandBase::_CWRLExecuteCommandBase_::_1_::dtor$0 @ 0x1801DC6FD (_CWRLExecuteCommandBase--_CWRLExecuteCommandBase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::~Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>(
        Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite> *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
