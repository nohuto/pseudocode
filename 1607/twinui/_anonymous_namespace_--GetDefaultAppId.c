/*
 * XREFs of _anonymous_namespace_::GetDefaultAppId @ 0x18028071C
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180281098 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180579DE4 (-GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetDefaultAppId(__int64 *a1, __int64 a2, unsigned __int16 **a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  int AppIdFromProgId; // ebx
  HSTRING *v9; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  ImmersiveAssociationHelpers *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v6 = *a1;
  v7 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  AppIdFromProgId = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v6 + 72))(a1, a2, 1LL, 2LL);
  if ( AppIdFromProgId >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    AppIdFromProgId = ImmersiveAssociationHelpers::GetAppIdFromProgId(v14, (HSTRING)&string, v9);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v7;
      while ( StringRawBuffer[v7] );
      AppIdFromProgId = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v7, (__int64)&v14, a3);
    }
    WindowsDeleteString(string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)AppIdFromProgId;
}
