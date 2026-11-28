/*
 * XREFs of RtlpGetVerValue @ 0x18021B64C
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18021ACCC (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x18021B250 (RtlpCheckBounds.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x18021B284 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 */

__int64 __fastcall RtlpGetVerValue(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax

  v2 = *a1;
  v3 = 0LL;
  if ( RtlpCheckBounds(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = (v5 + 33) & 0xFFFFFFFFFFFFFFFCuLL;
    v7 = RtlpDetermineVersionResourceValueLengthInBytes(a1, v5, v6);
    if ( v7 )
      return v6 & -(__int64)RtlpCheckBounds(v6, v7, (unsigned __int64)a1, v2);
  }
  return v3;
}
