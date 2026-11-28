/*
 * XREFs of ?CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ @ 0x18033C6B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopContainerElement::CanScroll(CVirtualDesktopContainerElement *this)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *v2; // rax
  int v3; // ebx
  _DWORD *v4; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = this->GetThumbnailForChildren(this, v6);
  v3 = LODWORD(v2[1].ptr_) - LODWORD(v2->ptr_);
  v4 = (_DWORD *)((__int64 (__fastcall *)(CVirtualDesktopContainerElement *, _BYTE *))this->SetParent)(this, v7);
  return v3 > v4[2] - *v4;
}
