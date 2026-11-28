/*
 * XREFs of BindCtx_GetTimeoutDelta @ 0x180192030
 * Callers:
 *     ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18016D910 (-_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_GetTimeoutDelta(struct IBindCtx *a1, _DWORD *a2)
{
  int ObjectFromBindCtx; // ebx
  DWORD TickCount; // eax
  void *v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-1Ch]

  *a2 = 0;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a1,
                        L"bind context timeout value",
                        &GUID_bd1ae5e0_a6ae_11ce_bd37_504200c10000,
                        &v6);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = (*(__int64 (__fastcall **)(void *, int *, __int64))(*(_QWORD *)v6 + 48LL))(v6, &v7, 1LL);
    if ( ObjectFromBindCtx >= 0 )
    {
      TickCount = GetTickCount();
      if ( TickCount - v7 <= v8 )
        *a2 = v8 - TickCount + v7 - 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)ObjectFromBindCtx;
}
