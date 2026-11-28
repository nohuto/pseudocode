/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180402C28
 * Callers:
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180402970 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180405560 (-_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180401468 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x180401CFC (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180402694 (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall GetXP_Map_usersFilesDescription(const struct XMLPROP_ITEM **a1)
{
  struct XMLPROP_ITEM *v1; // rax
  const struct XMLPROP_ITEM *v2; // rbx
  signed int XP_Map_i; // edi
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // r15
  _QWORD *v7; // rax
  unsigned int v8; // edx
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  unsigned int v11; // edx
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r12
  _QWORD *v15; // rax
  _QWORD *v16; // r14
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  unsigned int v20; // edx
  struct XMLPROP_ITEM **v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // rsi
  unsigned int v24; // edx
  struct XMLPROP_ITEM **v25; // rax
  struct XMLPROP_ITEM *v27[2]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v28[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v29[8]; // [rsp+78h] [rbp-19h] BYREF

  v1 = p_xpMap_usersFilesDescription;
  v2 = 0LL;
  XP_Map_i = 0;
  if ( p_xpMap_usersFilesDescription )
    goto LABEL_60;
  v5 = (struct XMLPROP_ITEM *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    *((_QWORD *)v5 + 2) = L"usersFilesDescription";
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
  XP_Map_i = v6 == 0LL ? 0x8007000E : 0;
  if ( !v6 )
    goto LABEL_58;
  memset_0(v29, 0, sizeof(v29));
  v7 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v7;
  if ( v7 )
  {
    *v7 = 0LL;
    *((_DWORD *)v7 + 2) = 6;
    v7[2] = L"o";
    v7[3] = 0LL;
    v7[4] = 0LL;
    *((_DWORD *)v7 + 10) = 1;
    v7[6] = 0LL;
    *((_BYTE *)v7 + 56) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
    goto LABEL_46;
  v29[0] = v9;
  memset_0(v28, 0, sizeof(v28));
  v10 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    *((_DWORD *)v10 + 2) = 3;
    v10[2] = L"un";
    v10[4] = 0LL;
    *((_WORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 6) = 0;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v12 )
    goto LABEL_27;
  v28[0] = v12;
  v13 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v14 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    *((_DWORD *)v13 + 2) = 3;
    v13[2] = L"a";
    v13[4] = 0LL;
    *((_WORD *)v13 + 20) = 0;
    *((_DWORD *)v13 + 6) = 0;
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v14 )
    goto LABEL_27;
  *v12 = v14;
  v15 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v16 = v15;
  if ( v15 )
  {
    *v15 = 0LL;
    *((_DWORD *)v15 + 2) = 3;
    v15[2] = L"s";
    v15[4] = 0LL;
    *((_WORD *)v15 + 20) = 0;
    *((_DWORD *)v15 + 6) = 0;
  }
  else
  {
    v16 = 0LL;
  }
  if ( !v16 )
    goto LABEL_27;
  *v14 = v16;
  v17 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v17 )
  {
    *v17 = 0LL;
    v17[2] = L"cs";
    *((_DWORD *)v17 + 2) = 3;
    v17[4] = 0LL;
    *((_WORD *)v17 + 20) = 0;
    *((_DWORD *)v17 + 6) = 0;
  }
  else
  {
    v17 = 0LL;
  }
  if ( v17 )
  {
    *v16 = v17;
    XP_Map_i = 0;
  }
  else
  {
LABEL_27:
    XP_Map_i = -2147024882;
  }
  v9[4] = v28[0];
  v28[0] = 0LL;
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v28, v11);
  if ( XP_Map_i < 0 )
    goto LABEL_57;
  v18 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v19 = v18;
  if ( v18 )
  {
    *v18 = 0LL;
    *((_DWORD *)v18 + 2) = 6;
    v18[2] = L"il";
    v18[3] = 0LL;
    v18[4] = 0LL;
    *((_DWORD *)v18 + 10) = 1;
    v18[6] = 0LL;
    *((_BYTE *)v18 + 56) = 1;
  }
  else
  {
    v19 = 0LL;
  }
  if ( !v19 )
    goto LABEL_46;
  *v9 = v19;
  memset_0(v28, 0, sizeof(v28));
  XP_Map_i = GetXP_Map_i(v27);
  if ( XP_Map_i >= 0 )
  {
    v21 = (struct XMLPROP_ITEM **)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v21 )
    {
      v21[2] = v27[0];
      v21[3] = (struct XMLPROP_ITEM *)CPublishedUsersFilesDescription::s_CreateItem;
      *v21 = 0LL;
      *((_DWORD *)v21 + 2) = 7;
      *((_DWORD *)v21 + 8) = 0;
    }
    else
    {
      v21 = 0LL;
    }
    if ( v21 )
    {
      XP_Map_i = 0;
      goto LABEL_41;
    }
    XP_Map_i = -2147024882;
  }
  v21 = (struct XMLPROP_ITEM **)v28[0];
LABEL_41:
  v19[4] = v21;
  v28[0] = 0LL;
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v28, v20);
  if ( XP_Map_i >= 0 )
  {
    v22 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
    v23 = v22;
    if ( v22 )
    {
      *(_QWORD *)v22 = 0LL;
      v22[2] = 6;
      *((_QWORD *)v22 + 2) = L"dil";
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 4) = 0LL;
      v22[10] = 1;
      *((_QWORD *)v22 + 6) = 0LL;
      *((_BYTE *)v22 + 56) = 1;
    }
    else
    {
      v23 = 0LL;
    }
    if ( !v23 )
    {
LABEL_46:
      XP_Map_i = -2147024882;
      goto LABEL_57;
    }
    *v19 = v23;
    memset_0(v28, 0, sizeof(v28));
    XP_Map_i = GetXP_Map_i(v27);
    if ( XP_Map_i >= 0 )
    {
      v25 = (struct XMLPROP_ITEM **)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v25 )
      {
        v25[2] = v27[0];
        v25[3] = (struct XMLPROP_ITEM *)CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
        *v25 = 0LL;
        *((_DWORD *)v25 + 2) = 7;
        *((_DWORD *)v25 + 8) = 0;
      }
      else
      {
        v25 = 0LL;
      }
      if ( v25 )
      {
        XP_Map_i = 0;
        goto LABEL_55;
      }
      XP_Map_i = -2147024882;
    }
    v25 = (struct XMLPROP_ITEM **)v28[0];
LABEL_55:
    *((_QWORD *)v23 + 4) = v25;
    v28[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v28, v24);
    if ( XP_Map_i >= 0 )
    {
      *((_QWORD *)v6 + 4) = v29[0];
      v29[0] = 0LL;
      XP_Map_i = FinalizeMap(v6, &p_xpMap_usersFilesDescription);
    }
  }
LABEL_57:
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v29, v8);
LABEL_58:
  if ( XP_Map_i >= 0 )
  {
    v1 = p_xpMap_usersFilesDescription;
LABEL_60:
    v2 = v1;
  }
  *a1 = v2;
  return (unsigned int)XP_Map_i;
}
