/*
 * XREFs of ??1URL_STRING@@QEAA@XZ @ 0x180024E10
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180023640 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A2080 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::~URL_STRING(HLOCAL *this)
{
  if ( *((_DWORD *)this + 6) > 0x100u )
    LocalFree(this[72]);
}
