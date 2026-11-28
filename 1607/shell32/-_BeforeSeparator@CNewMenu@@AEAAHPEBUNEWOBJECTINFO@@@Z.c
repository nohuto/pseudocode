/*
 * XREFs of ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x180153AD0
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180153910 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_BeforeSeparator(CNewMenu *this, const struct NEWOBJECTINFO *a2)
{
  const WCHAR *v3; // rdx

  v3 = L".lnk;.library-ms;Folder";
  if ( *((_QWORD *)this + 12) )
    v3 = (const WCHAR *)*((_QWORD *)this + 12);
  if ( PathMatchSpecW(*((LPCWSTR *)a2 + 3), v3) )
    return 1LL;
  else
    return *((_DWORD *)a2 + 4) & 0x10;
}
