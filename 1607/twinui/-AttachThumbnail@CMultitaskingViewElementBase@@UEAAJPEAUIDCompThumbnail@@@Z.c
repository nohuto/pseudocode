/*
 * XREFs of ?AttachThumbnail@CMultitaskingViewElementBase@@UEAAJPEAUIDCompThumbnail@@@Z @ 0x18042D670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::AttachThumbnail(
        CMultitaskingViewElementBase *this,
        struct IDCompThumbnail *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 10);
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 850LL;
    v5 = 2147943568LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)v5);
    return v3;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *))(*(_QWORD *)v2 + 184LL))(v2, a2);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 851LL;
    goto LABEL_5;
  }
  return v3;
}
