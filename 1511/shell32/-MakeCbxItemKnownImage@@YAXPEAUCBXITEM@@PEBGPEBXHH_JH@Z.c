/*
 * XREFs of ?MakeCbxItemKnownImage@@YAXPEAUCBXITEM@@PEBGPEBXHH_JH@Z @ 0x1804F3F64
 * Callers:
 *     MakeCbxItem @ 0x1804F41A8 (MakeCbxItem.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall MakeCbxItemKnownImage(struct CBXITEM *a1, char *a2, const void *a3, int a4, int a5)
{
  memset_0(a1, 0, 0x240uLL);
  StringCchCopyW((char *)a1 + 16, 260LL, a2);
  *((_DWORD *)a1 + 138) = 0;
  *((_QWORD *)a1 + 1) = -1LL;
  *((_QWORD *)a1 + 71) = a3;
  *(_DWORD *)a1 = 49;
  if ( a4 != -1 )
  {
    *(_DWORD *)a1 = 51;
    *((_DWORD *)a1 + 135) = a4;
  }
  if ( a5 != -1 )
  {
    *(_DWORD *)a1 |= 4u;
    *((_DWORD *)a1 + 136) = a5;
  }
}
