/*
 * XREFs of ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x180272BFC
 * Callers:
 *     ?Close@DictUdx@TaihangCore@@UEAAXXZ @ 0x180272C70 (-Close@DictUdx@TaihangCore@@UEAAXXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x1802735A8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802738F0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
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
