/*
 * XREFs of ?get_CommandId@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18049EB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HRESULT __fastcall CItemCommandBase::get_CommandId(CItemCommandBase *this, HSTRING *a2)
{
  __int64 v2; // rcx
  HSTRING *v3; // r9

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 15);
  return WindowsCreateString(*(PCNZWCH *)v2, *(_DWORD *)(v2 + 8), v3);
}
