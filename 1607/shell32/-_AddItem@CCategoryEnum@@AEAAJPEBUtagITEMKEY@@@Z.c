/*
 * XREFs of ?_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z @ 0x1802FCFBC
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1802FD6D4 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802FC3D4 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802FC424 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEnum::_AddItem(CCategoryEnum *this, const struct tagITEMKEY *a2)
{
  unsigned int v2; // ebx
  HDSA *v4; // rdi

  v2 = 0;
  if ( (*((_BYTE *)this + 92) & 0x40) != 0 )
  {
    v4 = (HDSA *)((char *)this + 216);
    if ( *((_QWORD *)this + 27) || CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 27, 8) )
      return (unsigned int)CDSA_Base<tagITEMKEY>::AppendItem(v4, a2, 0LL);
    else
      return (unsigned int)-2147024882;
  }
  return v2;
}
