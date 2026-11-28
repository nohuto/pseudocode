/*
 * XREFs of ?FindIndex@IconNameTable@@QEBAFPEBG@Z @ 0x1800C9248
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C4A30 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconNameTable::FindIndex(IconNameTable *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // bx
  __int64 v5; // r8

  v4 = 0;
  if ( !*((_QWORD *)this + 3) )
    return 0xFFFFFFFFLL;
  v5 = 0LL;
  while ( lstrcmpW(a2, *(LPCWSTR *)(*((_QWORD *)this + 4) + 8 * v5)) )
  {
    v5 = (__int16)++v4;
    if ( (unsigned __int64)(__int16)v4 >= *((_QWORD *)this + 3) )
      return 0xFFFFFFFFLL;
  }
  return v4;
}
