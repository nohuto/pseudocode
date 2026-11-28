/*
 * XREFs of ?_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x1805272E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x1805257D4 (-_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_TBStyleForPidl(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  unsigned int v6; // ebx
  unsigned int v10; // edi
  __int16 dwFlags; // cx
  bool v12; // zf
  struct tagSMINFO v14; // [rsp+20h] [rbp-58h] BYREF

  v6 = 1;
  *a4 = 4;
  v10 = 40;
  *a5 = 0;
  *a6 = -1;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( (unsigned __int64)a2 < 2 )
    {
      *a5 = 4;
    }
    else
    {
      if ( a2 != (const struct _ITEMID_CHILD *)2 )
        goto LABEL_19;
      v10 = 41;
    }
LABEL_18:
    v6 = 0;
    goto LABEL_19;
  }
  v14.dwMask = 7;
  if ( (int)CMenuSFToolbar::_GetInfo(this, a2, &v14) >= 0 )
  {
    dwFlags = v14.dwFlags;
    v12 = (v14.dwFlags & 2) == 0;
    *a5 = v14.dwFlags;
    if ( !v12 )
      v10 = 8;
    if ( (v14.dwType & 1) != 0 )
      v10 |= 1u;
    if ( (dwFlags & 1) != 0 )
      *a6 = v14.iIcon;
    if ( (dwFlags & 0x400) != 0 && (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) & 0x200000) == 0 )
    {
      *a4 |= 8u;
      *((_DWORD *)this + 124) |= 1u;
    }
    if ( (dwFlags & 0x80u) != 0 )
      *a4 |= 8u;
    goto LABEL_18;
  }
LABEL_19:
  *a3 = v10;
  return v6;
}
