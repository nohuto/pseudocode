/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x18043BBEC
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043B648 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x180438218 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@.c)
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x18043960C (-_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x18043A94C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180475CC0 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        CNewMenu *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *a5)
{
  const struct NEWOBJECTINFO *v5; // rdi
  CNewMenu *v9; // rsi
  UINT v10; // r9d
  char *v11; // rbx
  __int64 v12; // rax
  _OWORD *v13; // rcx
  __int128 v14; // xmm1
  struct _DPA *v15; // rcx
  int v16; // edi
  bool v17; // zf
  int v18; // eax
  UINT v19; // edx
  void *v20; // rcx
  void *p; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  v5 = a5;
  v9 = this;
  if ( *((_WORD *)a5 + 16) && (int)CTLocalAllocPolicy::Alloc(this, 64, 0x6B8uLL, &p) >= 0 )
  {
    v11 = (char *)p;
    v12 = 13LL;
    v13 = p;
    do
    {
      *v13 = *(_OWORD *)v5;
      v13[1] = *((_OWORD *)v5 + 1);
      v13[2] = *((_OWORD *)v5 + 2);
      v13[3] = *((_OWORD *)v5 + 3);
      v13[4] = *((_OWORD *)v5 + 4);
      v13[5] = *((_OWORD *)v5 + 5);
      v13[6] = *((_OWORD *)v5 + 6);
      v13 += 8;
      v14 = *((_OWORD *)v5 + 7);
      v5 = (const struct NEWOBJECTINFO *)((char *)v5 + 128);
      *(v13 - 1) = v14;
      --v12;
    }
    while ( v12 );
    *v13 = *(_OWORD *)v5;
    v13[1] = *((_OWORD *)v5 + 1);
    v13[2] = *((_OWORD *)v5 + 2);
    *((_QWORD *)v13 + 6) = *((_QWORD *)v5 + 6);
    *(_QWORD *)v11 = CNewMenu::_GetImage((CNewMenu *)v13, a2, (LPCWSTR *)v11, v10);
    memset_0(&mi.fMask, 0, 0x4CuLL);
    v15 = (struct _DPA *)*((_QWORD *)v9 + 10);
    mi.dwTypeData = (LPWSTR)(v11 + 32);
    mi.cbSize = 80;
    *(_QWORD *)&mi.fMask = 482LL;
    mi.fState = 0;
    mi.wID = a4;
    mi.dwItemData = (ULONG_PTR)v11;
    mi.hbmpItem = *(HBITMAP *)v11;
    v16 = -1;
    if ( DPA_InsertPtr(v15, 0x7FFFFFFF, v11) == -1 )
    {
      LocalFree(v11);
      return 0LL;
    }
    if ( (unsigned int)CNewMenu::_BeforeSeparator(v9, (const struct NEWOBJECTINFO *)v11) )
    {
      v16 = *((_DWORD *)v9 + 22);
      *((_DWORD *)v9 + 22) = v16 + 1;
    }
    if ( !(unsigned int)CNewMenu::_BeforeSeparator(v9, (const struct NEWOBJECTINFO *)v11)
      || (v17 = StrCmpICW(*((LPCWSTR *)v11 + 3), L"Folder") == 0, v18 = 1, !v17) )
    {
      v18 = 0;
    }
    v19 = 0;
    if ( !v18 )
      v19 = v16;
    InsertMenuItemW(a3, v19, 1, &mi);
    if ( (v11[16] & 0x40) != 0 )
    {
      v20 = (void *)*((_QWORD *)v11 + 1);
      if ( v20 )
      {
        DeleteObject(v20);
        *((_QWORD *)v11 + 1) = 0LL;
      }
      AddShieldToMenuItem(a3, mi.wID, (HBITMAP *)v11 + 1);
    }
  }
  if ( !a2 )
  {
    LOBYTE(this) = 2;
    wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage((__int64)this);
  }
  return 1LL;
}
