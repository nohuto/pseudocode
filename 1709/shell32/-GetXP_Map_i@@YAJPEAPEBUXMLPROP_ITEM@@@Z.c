/*
 * XREFs of ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180404D44
 * Callers:
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804052D8 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180407BE0 (-_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180403B80 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1804043E4 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180405188 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall GetXP_Map_i(const struct XMLPROP_ITEM **a1)
{
  struct XMLPROP_ITEM *v1; // rax
  const struct XMLPROP_ITEM *v2; // rbx
  signed int XP_Map_u; // edi
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // rsi
  _QWORD *v7; // rax
  unsigned int v8; // edx
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _DWORD *v14; // rax
  _DWORD *v15; // r14
  unsigned int v16; // edx
  _QWORD *v17; // rax
  struct XMLPROP_ITEM *v19; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v20[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v21[8]; // [rsp+78h] [rbp-19h] BYREF

  v1 = p_xpMap_i;
  v2 = 0LL;
  XP_Map_u = 0;
  if ( p_xpMap_i )
    goto LABEL_36;
  v5 = (struct XMLPROP_ITEM *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    *((_QWORD *)v5 + 2) = L"i";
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
  XP_Map_u = v6 == 0LL ? 0x8007000E : 0;
  if ( !v6 )
    goto LABEL_34;
  memset_0(v21, 0, sizeof(v21));
  v7 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v7;
  if ( v7 )
  {
    *v7 = 0LL;
    *((_DWORD *)v7 + 2) = 4;
    v7[2] = L"p";
    v7[4] = 0LL;
    *((_WORD *)v7 + 20) = 0;
    *((_DWORD *)v7 + 6) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v21[0] = v9;
    v10 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *v10 = 0LL;
      *((_DWORD *)v10 + 2) = 4;
      v10[2] = L"dn";
      v10[4] = 0LL;
      *((_WORD *)v10 + 20) = 0;
      *((_DWORD *)v10 + 6) = 0;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      *v9 = v11;
      v12 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
      v13 = v12;
      if ( v12 )
      {
        *v12 = 0LL;
        *((_DWORD *)v12 + 2) = 4;
        v12[2] = L"sl";
        v12[4] = L"serializedLink";
        *((_WORD *)v12 + 20) = 0;
        *((_DWORD *)v12 + 6) = 0;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v13 )
      {
        *v11 = v13;
        v14 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
        v15 = v14;
        if ( v14 )
        {
          *(_QWORD *)v14 = 0LL;
          v14[2] = 6;
          *((_QWORD *)v14 + 2) = L"ul";
          *((_QWORD *)v14 + 3) = 0LL;
          *((_QWORD *)v14 + 4) = 0LL;
          v14[10] = 1;
          *((_QWORD *)v14 + 6) = 0LL;
          *((_BYTE *)v14 + 56) = 1;
        }
        else
        {
          v15 = 0LL;
        }
        if ( v15 )
        {
          *v13 = v15;
          memset_0(v20, 0, sizeof(v20));
          XP_Map_u = GetXP_Map_u(&v19);
          if ( XP_Map_u >= 0 )
          {
            v17 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
            if ( v17 )
            {
              v17[2] = v19;
              v17[3] = CPublishedItem::s_CreateUser;
              *v17 = 0LL;
              *((_DWORD *)v17 + 2) = 7;
              *((_DWORD *)v17 + 8) = 0;
            }
            else
            {
              v17 = 0LL;
            }
            if ( v17 )
            {
              XP_Map_u = 0;
              goto LABEL_31;
            }
            XP_Map_u = -2147024882;
          }
          v17 = (_QWORD *)v20[0];
LABEL_31:
          *((_QWORD *)v15 + 4) = v17;
          v20[0] = 0LL;
          XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v20, v16);
          if ( XP_Map_u >= 0 )
          {
            *((_QWORD *)v6 + 4) = v21[0];
            v21[0] = 0LL;
            XP_Map_u = FinalizeMap(v6, &p_xpMap_i);
          }
          goto LABEL_33;
        }
      }
    }
  }
  XP_Map_u = -2147024882;
LABEL_33:
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v21, v8);
LABEL_34:
  if ( XP_Map_u >= 0 )
  {
    v1 = p_xpMap_i;
LABEL_36:
    v2 = v1;
  }
  *a1 = v2;
  return (unsigned int)XP_Map_u;
}
