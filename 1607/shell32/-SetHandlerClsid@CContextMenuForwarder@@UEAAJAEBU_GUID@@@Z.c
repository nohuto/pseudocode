/*
 * XREFs of ?SetHandlerClsid@CContextMenuForwarder@@UEAAJAEBU_GUID@@@Z @ 0x1803E16D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::SetHandlerClsid(CContextMenuForwarder *this, const struct _GUID *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v2 + 48LL))(v2, a2);
  else
    return 2147500037LL;
}
