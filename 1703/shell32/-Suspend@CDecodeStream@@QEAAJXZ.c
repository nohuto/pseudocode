/*
 * XREFs of ?Suspend@CDecodeStream@@QEAAJXZ @ 0x18002CC00
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180005F40 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x18002C580 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180277190 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180277B24 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Suspend(CDecodeStream *this)
{
  int v1; // edx
  char *v3; // rbx
  __int64 v4; // r10

  if ( *((_WORD *)this + 20) && (v3 = (char *)this + 8, (v4 = *((_QWORD *)this + 1)) != 0) && *((_DWORD *)this + 140) )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v4 + 40LL))(
           v4,
           0LL,
           1LL,
           (char *)this + 32);
    if ( v1 >= 0 )
    {
      SafeRelease<IUpdatableItemSet>(v3);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v1;
}
