/*
 * XREFs of ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_1 @ 0x180471790
 * Callers:
 *     sub_180454530 @ 0x180454530 (sub_180454530.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Concurrency::details::UMSSchedulerProxy::~UMSSchedulerProxy(
        Concurrency::details::UMSSchedulerProxy *this)
{
  DirectUI::Element *v2; // rcx

  *(_QWORD *)this = &off_1806902C8;
  *((_QWORD *)this + 2) = off_1806902F8;
  *((_QWORD *)this + 4) = off_180690338;
  v2 = (DirectUI::Element *)*((_QWORD *)this + 13);
  if ( v2 )
    DirectUI::Element::Destroy(v2, 0);
  sub_180008184((__int64 *)this + 31);
  sub_180008184((__int64 *)this + 30);
  *((_QWORD *)this + 28) = off_180612C68;
  sub_1801489A4((__int64)this + 224);
  *((_QWORD *)this + 26) = off_180612C68;
  sub_1801489A4((__int64)this + 208);
  *((_QWORD *)this + 24) = off_180612C68;
  sub_1801489A4((__int64)this + 192);
  *((_QWORD *)this + 22) = off_180612C68;
  sub_1801489A4((__int64)this + 176);
  *((_QWORD *)this + 20) = off_180612C68;
  sub_1801489A4((__int64)this + 160);
  *((_QWORD *)this + 18) = off_180612C68;
  sub_1801489A4((__int64)this + 144);
  *((_QWORD *)this + 16) = off_180612C68;
  sub_1801489A4((__int64)this + 128);
  *((_QWORD *)this + 12) = off_18061EB98;
  sub_180459368((__int64)this + 96);
  sub_180008184((__int64 *)this + 11);
  sub_180008184((__int64 *)this + 10);
  sub_180008184((__int64 *)this + 9);
  *((_DWORD *)this + 7) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)this + 1);
  if ( *((int *)this + 10) >= 0 )
  {
    sub_18005810C(&stru_18075D910);
    *((_DWORD *)this + 10) = -2147024875;
  }
}
