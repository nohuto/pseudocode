/*
 * XREFs of ?Run@?$ObservablePropertyCallback@V_lambda_3d6638088535fad8bc54773006e1fbb5_@@@@UEAAXXZ @ 0x180435FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x180012D58 (-InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObservablePropertyCallback<_lambda_3d6638088535fad8bc54773006e1fbb5_>::Run(__int64 a1)
{
  SwitchItemThumbnailElement *v1; // rbx
  __int64 result; // rax

  v1 = *(SwitchItemThumbnailElement **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
    SwitchItemThumbnailElement::InvalidateThumbnailVisual(v1);
    return (*(__int64 (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
