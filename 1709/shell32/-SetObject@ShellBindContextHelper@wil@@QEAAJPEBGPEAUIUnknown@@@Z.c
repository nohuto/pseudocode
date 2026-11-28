/*
 * XREFs of ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x180072430
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800722F8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18041F480 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetObject(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2,
        struct IUnknown *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)this;
  result = v3 == 0 ? 0x8007000E : 0;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct IUnknown *))(*(_QWORD *)v3 + 72LL))(
             v3,
             a2,
             a3);
  return result;
}
