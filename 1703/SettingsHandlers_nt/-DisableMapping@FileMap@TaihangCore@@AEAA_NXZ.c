/*
 * XREFs of ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802759B0
 * Callers:
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x180275988 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x180275BA8 (-SetSize@FileMap@TaihangCore@@QEAA_NH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::FileMap::DisableMapping(TaihangCore::FileMap *this)
{
  bool v2; // di
  const void *v3; // rcx
  void *v4; // rcx
  bool result; // al

  v2 = 0;
  v3 = (const void *)*((_QWORD *)this + 2);
  if ( v3 )
    UnmapViewOfFile(v3);
  v4 = (void *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    CloseHandle(v4);
    v2 = 1;
  }
  *((_QWORD *)this + 2) = 0LL;
  result = v2;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
