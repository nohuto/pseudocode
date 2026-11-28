/*
 * XREFs of ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490D34
 * Callers:
 *     ?_GetXPMap@CPublishedMessage@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180493A40 (-_GetXPMap@CPublishedMessage@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18048F738 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049009C (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490FE8 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall GetXP_Map_pi(const struct XMLPROP_ITEM **a1)
{
  struct XMLPROP_ITEM *v1; // rax
  const struct XMLPROP_ITEM *v2; // rbx
  int XP_Map_usersFilesDescription; // esi
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // rdi
  unsigned int v7; // edx
  _QWORD *v8; // rax
  struct XMLPROP_ITEM *v10; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v11[8]; // [rsp+30h] [rbp-68h] BYREF

  v1 = p_xpMap_pi;
  v2 = 0LL;
  XP_Map_usersFilesDescription = 0;
  if ( p_xpMap_pi )
    goto LABEL_16;
  v5 = (struct XMLPROP_ITEM *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    *((_QWORD *)v5 + 2) = L"pi";
    *((_QWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_DWORD *)v5 + 10) = 1;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_BYTE *)v5 + 56) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
  {
    XP_Map_usersFilesDescription = -2147024882;
    goto LABEL_17;
  }
  memset_0(v11, 0, sizeof(v11));
  XP_Map_usersFilesDescription = GetXP_Map_usersFilesDescription(&v10);
  if ( XP_Map_usersFilesDescription >= 0 )
  {
    v8 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
    {
      v8[2] = v10;
      v8[3] = CPublishedMessage::s_CreateUsersFilesDescription;
      *v8 = 0LL;
      *((_DWORD *)v8 + 2) = 7;
      *((_DWORD *)v8 + 8) = 0;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      *((_QWORD *)v6 + 4) = v8;
      v11[0] = 0LL;
      XP_Map_usersFilesDescription = FinalizeMap(v6, &p_xpMap_pi);
    }
    else
    {
      XP_Map_usersFilesDescription = -2147024882;
    }
  }
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v11, v7);
  if ( XP_Map_usersFilesDescription >= 0 )
  {
    v1 = p_xpMap_pi;
LABEL_16:
    v2 = v1;
  }
LABEL_17:
  *a1 = v2;
  return (unsigned int)XP_Map_usersFilesDescription;
}
