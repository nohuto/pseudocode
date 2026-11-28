/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x180148F4C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180105850 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18014780C (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x180148EE0 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180148F80 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18014AB08 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x18014ABFF (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(void **this)
{
  CString::UnInitialize(this + 2, 1);
  CString::UnInitialize(this, 1);
}
