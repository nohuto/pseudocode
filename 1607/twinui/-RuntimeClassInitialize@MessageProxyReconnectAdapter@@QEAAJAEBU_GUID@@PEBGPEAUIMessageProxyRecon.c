/*
 * XREFs of ?RuntimeClassInitialize@MessageProxyReconnectAdapter@@QEAAJAEBU_GUID@@PEBGPEAUIMessageProxyReconnectAdapterOwner@@@Z @ 0x1805A5644
 * Callers:
 *     ??$MakeAndInitialize@VMessageProxyReconnectAdapter@@V1@AEBU_GUID@@AEAY0BAE@GQEAVKeyboardExperienceClientAdapter@@@Details@WRL@Microsoft@@YAJPEAPEAVMessageProxyReconnectAdapter@@AEBU_GUID@@AEAY0BAE@G$$QEBQEAVKeyboardExperienceClientAdapter@@@Z @ 0x18041BE44 (--$MakeAndInitialize@VMessageProxyReconnectAdapter@@V1@AEBU_GUID@@AEAY0BAE@GQEAVKeyboardExperien.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180270D54 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?AttemptPullProxy@MessageProxyReconnectAdapter@@AEAAJXZ @ 0x1805A50E4 (-AttemptPullProxy@MessageProxyReconnectAdapter@@AEAAJXZ.c)
 *     ?StartConnectionRetryTimer@MessageProxyReconnectAdapter@@AEAAJXZ @ 0x1805A5768 (-StartConnectionRetryTimer@MessageProxyReconnectAdapter@@AEAAJXZ.c)
 */

HRESULT __fastcall MessageProxyReconnectAdapter::RuntimeClassInitialize(
        MessageProxyReconnectAdapter *this,
        const struct _GUID *a2,
        const WCHAR *a3,
        struct IMessageProxyReconnectAdapterOwner *a4)
{
  HRESULT result; // eax
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const WCHAR *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  if ( !a3 )
  {
    result = -2147024809;
    MEMORY[0] = 60;
    return result;
  }
  if ( !a4 )
  {
    result = -2147024809;
    MEMORY[0] = 61;
    return result;
  }
  *(struct _GUID *)((char *)this + 24) = *a2;
  result = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
             (HSTRING *)this + 11,
             &v10);
  if ( result >= 0 )
  {
    *((_QWORD *)this + 6) = a4;
    v8 = *((_QWORD *)this + 9);
    if ( v8 )
    {
      *((_QWORD *)this + 9) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    result = CoreUICreate((char *)this + 72);
    if ( result >= 0 )
    {
      v9 = *((_QWORD *)this + 7);
      if ( v9 )
      {
        *((_QWORD *)this + 7) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      result = CoreUIFactoryCreate((char *)this + 56);
      if ( result >= 0 )
      {
        result = MessageProxyReconnectAdapter::AttemptPullProxy(this);
        if ( result >= 0 )
        {
          if ( *((_QWORD *)this + 8) )
            return result;
          result = MessageProxyReconnectAdapter::StartConnectionRetryTimer(this);
          if ( result >= 0 )
            return result;
          v7 = 74;
        }
        else
        {
          v7 = 70;
        }
      }
      else
      {
        v7 = 68;
      }
    }
    else
    {
      v7 = 67;
    }
  }
  else
  {
    v7 = 64;
  }
  if ( result == -2147024882 )
    MEMORY[0] = v7;
  MEMORY[0] = v7;
  return result;
}
