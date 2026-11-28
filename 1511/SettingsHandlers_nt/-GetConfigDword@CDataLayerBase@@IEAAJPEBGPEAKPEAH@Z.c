/*
 * XREFs of ?GetConfigDword@CDataLayerBase@@IEAAJPEBGPEAKPEAH@Z @ 0x1801FCC74
 * Callers:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801FCEC4 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDataLayerBase::GetConfigDword(
        CDataLayerBase *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        int *a4)
{
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]

  v7 = HIDWORD(this);
  v6 = 0;
  result = qword_1803A5B38(a2, a3, &v6);
  *a4 = (unsigned int)(v6 - 3) > 1;
  return result;
}
