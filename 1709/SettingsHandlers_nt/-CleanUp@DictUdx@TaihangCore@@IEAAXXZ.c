/*
 * XREFs of ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x18022E3DC
 * Callers:
 *     ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x18022DC70 (--1DictUdx@TaihangCore@@UEAA@XZ.c)
 *     ?Close@DictUdx@TaihangCore@@UEAAXXZ @ 0x18022E450 (-Close@DictUdx@TaihangCore@@UEAAXXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x18022EAD8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x18022EE40 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::DictUdx::CleanUp(TaihangCore::DictUdx *this)
{
  const void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (const void *)*((_QWORD *)this + 1);
  if ( v2 )
    UnmapViewOfFile(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
    CloseHandle(v3);
  if ( *((_BYTE *)this + 562) )
  {
    v4 = (void *)*((_QWORD *)this + 3);
    if ( v4 )
    {
      ReleaseMutex(v4);
      CloseHandle(*((HANDLE *)this + 3));
    }
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 16) = 0;
}
