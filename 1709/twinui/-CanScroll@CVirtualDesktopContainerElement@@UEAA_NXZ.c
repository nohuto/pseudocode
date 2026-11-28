/*
 * XREFs of ?CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ @ 0x1803100D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopContainerElement::CanScroll(CVirtualDesktopContainerElement *this)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *v2; // rax
  int ptr; // edi
  int v4; // ebx
  _DWORD *v5; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = this->GetThumbnailForChildren(this, v7);
  ptr = (int)v2[1].ptr_;
  v4 = (int)v2->ptr_;
  v5 = (_DWORD *)((__int64 (__fastcall *)(CVirtualDesktopContainerElement *, _BYTE *))this->SetParent)(this, v8);
  return ptr - v4 > v5[2] - *v5;
}
