/*
 * XREFs of ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x1803057FC
 * Callers:
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1803049C0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180304BB0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x180304DA0 (-InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180305100 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18030562C (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
        ComponentUIPlugin *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int8 *))(**((_QWORD **)this + 23) + 128LL))(
           *((_QWORD *)this + 23),
           a2,
           a3,
           a4);
}
