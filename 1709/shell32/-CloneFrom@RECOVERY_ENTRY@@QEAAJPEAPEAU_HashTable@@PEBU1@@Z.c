/*
 * XREFs of ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x18009795C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800986A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180099440 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180099588 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     AddHashItem @ 0x18009A250 (AddHashItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall RECOVERY_ENTRY::CloneFrom(
        RECOVERY_ENTRY *this,
        struct _HashTable **a2,
        const struct RECOVERY_ENTRY *a3)
{
  const unsigned __int16 *v4; // rbx
  const WCHAR *v6; // rsi
  const WCHAR *FileNameW; // rax
  __int64 v8; // rax
  WCHAR *v9; // rdx
  unsigned int v10; // eax
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 0LL;
  *(_OWORD *)this = *(_OWORD *)a3;
  *((_QWORD *)this + 2) = *((_QWORD *)a3 + 2);
  if ( (*(_WORD *)this & 3) == 1 )
  {
    v6 = (const WCHAR *)*((_QWORD *)a3 + 1);
    FileNameW = PathFindFileNameW(v6);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v6[v8] );
      if ( !LCMapStringW(0x400u, 0x100u, v6, v8 + 1, DestStr, 260) )
        goto LABEL_8;
      v9 = DestStr;
    }
    else
    {
      v9 = (WCHAR *)L"shell32.dll";
    }
    v4 = AddHashItem(a2, v9);
LABEL_8:
    *((_QWORD *)this + 1) = v4;
    v10 = v4 == 0LL ? 0x8007000E : 0;
    goto LABEL_9;
  }
  if ( (*(_WORD *)this & 3) != 2 )
    return (unsigned int)v4;
  v10 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a3 + 1), (struct _ITEMIDLIST_RELATIVE **)this + 1);
LABEL_9:
  LODWORD(v4) = v10;
  return (unsigned int)v4;
}
