/*
 * XREFs of ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x140043240
 * Callers:
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140042C10 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140042EA0 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400387FC (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14004063C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140043C38 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall GetUserDisplayName(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  HANDLE *v8; // rcx
  unsigned int Name; // ebx
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 **v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int64 v20; // r14
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rdi
  unsigned __int16 v23; // ax
  unsigned __int16 **v24; // rax
  unsigned __int64 v26; // [rsp+20h] [rbp-58h] BYREF
  LPBYTE bufptr; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v28; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 **v29; // [rsp+38h] [rbp-40h]
  wchar_t String2; // [rsp+40h] [rbp-38h] BYREF
  __int64 v31; // [rsp+42h] [rbp-36h]
  __int64 v32; // [rsp+4Ah] [rbp-2Eh]
  __int64 v33; // [rsp+52h] [rbp-26h]
  int v34; // [rsp+5Ah] [rbp-1Eh]
  __int16 v35; // [rsp+5Eh] [rbp-1Ah]

  v8 = (HANDLE *)*((_QWORD *)a1 + 1);
  v29 = a6;
  String2 = 0;
  bufptr = 0LL;
  v26 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  v28 = 16;
  Name = CMachine::GetName(v8, &String2, &v28);
  if ( Name )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 225;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids, Name);
      goto LABEL_50;
    }
    goto LABEL_50;
  }
  if ( !_wcsicmp(a3, &String2) )
  {
    Name = NetUserGetInfo(0LL, a2, 0x18u, &bufptr);
    if ( Name )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 228;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
    if ( *(_DWORD *)bufptr )
    {
      v19 = StringCbLengthW(*((const unsigned __int16 **)bufptr + 2), 0xFFFFFFFEuLL, &v26);
      Name = v19;
      if ( v19 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 231;
          goto LABEL_6;
        }
      }
      else
      {
        v20 = v26 + 2;
        v21 = (unsigned __int16 *)WLAlloc(v26 + 2);
        v26 = (unsigned __int64)v21;
        v22 = v21;
        if ( v21 )
        {
          v23 = StringCbCopyW(v21, v20, *((size_t **)bufptr + 2));
          Name = v23;
          if ( v23 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xE8u,
                (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                v23);
            }
          }
          else
          {
            v24 = v29;
            *a4 = v22;
            *a5 = v20;
            *v24 = 0LL;
            *a7 = 0LL;
            v22 = 0LL;
            v26 = 0LL;
          }
          if ( v22 )
            UHHeapFree((LPVOID *)&v26);
        }
        else
        {
          Name = 8;
        }
      }
      goto LABEL_50;
    }
    v17 = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
    Name = v17;
    if ( v17 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 229;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
    *a5 += 2LL;
    v18 = StringCbLengthW(a3, 0xFFFFFFFEuLL, a7);
    Name = v18;
    if ( v18 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 230;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
    goto LABEL_18;
  }
  v14 = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
  Name = v14;
  if ( !v14 )
  {
    *a5 += 2LL;
    v15 = StringCbLengthW(a3, 0xFFFFFFFEuLL, a7);
    Name = v15;
    if ( v15 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 227;
        goto LABEL_6;
      }
      goto LABEL_50;
    }
LABEL_18:
    *a7 += 2LL;
    v16 = v29;
    *a4 = (unsigned __int16 *)a2;
    *v16 = a3;
    goto LABEL_50;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 226;
    goto LABEL_6;
  }
LABEL_50:
  if ( bufptr )
    NetApiBufferFree(bufptr);
  return Name;
}
