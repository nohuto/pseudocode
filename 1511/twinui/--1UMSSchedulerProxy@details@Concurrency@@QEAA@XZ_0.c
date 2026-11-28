/*
 * XREFs of ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_0 @ 0x180438A60
 * Callers:
 *     sub_1804304B0 @ 0x1804304B0 (sub_1804304B0.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::UMSSchedulerProxy::~UMSSchedulerProxy(
        Concurrency::details::UMSSchedulerProxy *this)
{
  DirectUI::Element *v2; // rcx

  *(_QWORD *)this = &off_18068B2A8;
  *((_QWORD *)this + 1) = off_18068B2D0;
  *((_QWORD *)this + 3) = off_18068B278;
  v2 = (DirectUI::Element *)*((_QWORD *)this + 7);
  if ( v2 )
    DirectUI::Element::Destroy(v2, 0);
  *((_QWORD *)this + 8) = off_180612C68;
  sub_1801489A4((__int64)this + 64);
  *((_QWORD *)this + 6) = off_180612C68;
  sub_1801489A4((__int64)this + 48);
  if ( *((int *)this + 8) >= 0 )
  {
    sub_18005810C(&stru_18075D890);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 5) = -1073741823;
}
