/*
 * XREFs of ?IsStreamUTF8@@YAHPEAUIStream@@@Z @ 0x1802B6D58
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x1802B6BF0 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsTextUTF8@@YAHPEBDH@Z @ 0x1802B6DFC (-IsTextUTF8@@YAHPEBDH@Z.c)
 */

__int64 __fastcall IsStreamUTF8(struct IStream *a1)
{
  unsigned int v2; // ebx
  char *v3; // rax
  char *v4; // rdi
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x1000);
  v4 = v3;
  if ( v3 )
  {
    if ( ((int (__fastcall *)(struct IStream *, char *, __int64, int *))a1->lpVtbl->Read)(a1, v3, 4096LL, &v6) >= 0 )
      v2 = IsTextUTF8(v4, v6);
    ((void (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL);
    CZeroInitNew::operator delete(v4);
  }
  return v2;
}
