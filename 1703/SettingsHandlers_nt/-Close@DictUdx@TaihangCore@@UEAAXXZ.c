/*
 * XREFs of ?Close@DictUdx@TaihangCore@@UEAAXXZ @ 0x180272C70
 * Callers:
 *     ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x18027249C (--1DictUdx@TaihangCore@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TaihangCore::DictUdx::Close(TaihangCore::DictUdx *this)
{
  (*(void (__fastcall **)(TaihangCore::DictUdx *))(*(_QWORD *)this + 128LL))(this);
  TaihangCore::DictUdx::CleanUp(this);
}
