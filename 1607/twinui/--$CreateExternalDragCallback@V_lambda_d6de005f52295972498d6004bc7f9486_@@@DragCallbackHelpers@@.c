/*
 * XREFs of ??$CreateExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@YAJPEAUIMultitaskingViewDragData@@PEAPEAUIExternalDragCallback@@AEBV_lambda_d6de005f52295972498d6004bc7f9486_@@@Z @ 0x180437FA4
 * Callers:
 *     ?StartExternalDrag@ElementDragData@@AEAAJXZ @ 0x1804399C8 (-StartExternalDrag@ElementDragData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@QEAA@PEAUIMultitaskingViewDragData@@AEBV_lambda_d6de005f52295972498d6004bc7f9486_@@@Z @ 0x180438488 (--0-$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@QEAA.c)
 */

__int64 __fastcall DragCallbackHelpers::CreateExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  void *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DragCallbackHelpers::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>(
                                                                   v7,
                                                                   a1,
                                                                   a3),
        (v5 = v8) != 0LL) )
  {
    v9 = (**v8)(v8, &GUID_8253a5da_57e3_4257_bbe4_a0d563ae8ff1, a2);
    v10 = v9;
    if ( v9 >= 0 )
      goto LABEL_7;
    v11 = (unsigned int)v9;
    v12 = 67LL;
  }
  else
  {
    v10 = -2147024882;
    v12 = 66LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\DragCallback.h",
    (const char *)v11);
LABEL_7:
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  return v10;
}
