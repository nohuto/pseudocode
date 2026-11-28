/*
 * XREFs of ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801CDC68
 * Callers:
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801C305C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1801CD75C (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804ADF2C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetObject(
        wil::ShellBindContextHelper *this,
        const wchar_t *pszParam,
        IUnknown *punk)
{
  IBindCtx *ptr; // rcx
  __int64 result; // rax

  ptr = this->m_bindCtx.ptr_;
  result = ptr == 0LL ? 0x8007000E : 0;
  if ( ptr )
    return ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *, IUnknown *))ptr->RegisterObjectParam)(
             ptr,
             pszParam,
             punk);
  return result;
}
