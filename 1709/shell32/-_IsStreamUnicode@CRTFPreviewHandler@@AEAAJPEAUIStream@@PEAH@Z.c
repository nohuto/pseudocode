/*
 * XREFs of ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z @ 0x1802B5070
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x1802B4970 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRTFPreviewHandler::_IsStreamUnicode(CRTFPreviewHandler *this, struct IStream *a2, int *a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  _WORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[4]; // [rsp+34h] [rbp-24h] BYREF

  *a3 = 0;
  v5 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, _BYTE *))a2->lpVtbl->Read)(a2, v8, 2LL, v9);
  if ( !v6 )
  {
    if ( v8[0] == 65534 )
    {
      v6 = -2147024809;
    }
    else
    {
      if ( v8[0] == 65279 )
      {
        *a3 = 1;
        v5 = 2LL;
      }
      else
      {
        *a3 = 0;
      }
      v6 = 0;
    }
  }
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v5, 0LL, 0LL);
  return v6;
}
