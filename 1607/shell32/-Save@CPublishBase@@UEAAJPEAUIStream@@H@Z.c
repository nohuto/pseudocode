/*
 * XREFs of ?Save@CPublishBase@@UEAAJPEAUIStream@@H@Z @ 0x180492740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180491CEC (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPublishBase::Save(unsigned __int64 this, struct IStream *a2)
{
  HRESULT v4; // ebx
  void *ppvObject; // [rsp+20h] [rbp-28h] BYREF
  struct XMLPROP_ITEM *v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(unsigned __int64, struct XMLPROP_ITEM **))(*(_QWORD *)(this - 8) + 56LL))(
               this - 8,
               &v7);
        if ( v4 >= 0 )
        {
          v4 = ProcessPropsToXml((struct IXmlWriter *)ppvObject, v7, (struct IUnknown *)(this & -(__int64)(this != 8)));
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 112LL))(ppvObject);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  }
  return (unsigned int)v4;
}
