/*
 * XREFs of ?PointerUp@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042DD80
 * Callers:
 *     ?PointerUp@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042FCD0 (-PointerUp@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInpu.c)
 *     ?PointerUp@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180433B40 (-PointerUp@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 * Callees:
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180012810 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ @ 0x1800A298C (-_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::PointerUp(struct tagPOINT *a1, unsigned int a2, __int64 *a3)
{
  char v6; // bl
  _QWORD *v7; // rsi
  __int64 (__fastcall **v8)(_QWORD *, _QWORD, __int64); // rbx
  __int64 v9; // r8
  char v10; // al
  _BYTE v12[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  (*(void (__fastcall **)(struct tagPOINT *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, a3);
  v6 = 0;
  if ( a1[11].y == a2 )
  {
    v7 = (_QWORD *)a1[15];
    if ( v7 )
    {
      v8 = (__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(*v7 + 208LL);
      v9 = CMultitaskingViewElementBase::_MapArgumentsToChild((__int64)a1, (__int64)v12, (__int64)a3);
      v10 = (*v8)(v7, a2, v9);
    }
    else
    {
      v13 = *a3;
      if ( !(*(unsigned __int8 (__fastcall **)(struct tagPOINT *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v13) )
      {
LABEL_7:
        CMultitaskingViewElementBase::_ResetCapture(a1);
        return v6;
      }
      v10 = (*(__int64 (__fastcall **)(struct tagPOINT *, _QWORD, __int64 *))(*(_QWORD *)a1 + 552LL))(a1, a2, a3);
    }
    v6 = v10;
    goto LABEL_7;
  }
  return v6;
}
