/*
 * XREFs of ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z @ 0x18034E1A0
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x18034DA70 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRTFPreviewHandler::_IsStreamUnicode(CRTFPreviewHandler *this, struct IStream *a2, int *a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h]
  _WORD v8[2]; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Ch] BYREF

  *a3 = 0;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, int *))a2->lpVtbl->Read)(a2, v8, 2LL, &v9);
  if ( !v5 )
  {
    if ( v8[0] == 65534 )
    {
      v5 = -2147024809;
    }
    else
    {
      if ( v8[0] == 65279 )
      {
        *a3 = 1;
        v7 = 2LL;
      }
      else
      {
        *a3 = 0;
      }
      v5 = 0;
    }
  }
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v7, 0LL, 0LL);
  return v5;
}
