/*
 * XREFs of EQoSpPolicyParseUrl @ 0x1C020B4AC
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C020C240 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_lS @ 0x1C015A0A4 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C015A300 (WPP_SF_lSl.c)
 *     RtlFreeCookedUrlComponents @ 0x1C015A56C (RtlFreeCookedUrlComponents.c)
 *     RtlFreeUrlString @ 0x1C015A5E8 (RtlFreeUrlString.c)
 *     RtlCanonicalizeUrl @ 0x1C020CAF0 (RtlCanonicalizeUrl.c)
 *     RtlCookUrl @ 0x1C020CBC8 (RtlCookUrl.c)
 */

__int64 __fastcall EQoSpPolicyParseUrl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rdx
  NTSTATUS v11; // edi
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  unsigned __int16 Buffer; // cx
  _WORD *v15; // rdx
  __int64 v16; // rcx
  char v17; // al
  PWCH v18; // rax
  bool v19; // zf
  unsigned int v20; // ecx
  __int64 v21; // rdx
  PWCH v22; // r12
  USHORT Length; // si
  PWSTR v24; // rax
  char *PoolWithTag; // rax
  __int64 v26; // r8
  char *v27; // r14
  __int16 v28; // ax
  const void *v29; // rdx
  size_t Buffer_low; // r8
  _WORD v32[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v35[8]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v36; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR S[71]; // [rsp+D2h] [rbp-2Eh] BYREF

  RtlInitUnicodeString(&DestinationString, 0LL);
  memset(v35, 0, 0x78uLL);
  if ( (a3 & 1) != 0 || a3 < 2 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_83;
    }
    v9 = 52;
    goto LABEL_82;
  }
  if ( *(_WORD *)(a2 + 2 * ((unsigned __int64)a3 >> 1) - 2) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_83;
    }
    v9 = 53;
LABEL_82:
    WPP_SF_lS(*((_QWORD *)v8 + 3), v9, v7, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
LABEL_83:
    v11 = -1073741811;
    goto LABEL_84;
  }
  v33 = a2;
  v32[1] = a3;
  v32[0] = a3 - 2;
  v11 = RtlCanonicalizeUrl(v32, v6, v7, &DestinationString);
  if ( v11 >= 0 )
  {
    *(_DWORD *)&v35[0].Length = 120;
    *(_DWORD *)(&v35[0].MaximumLength + 1) = 60;
    v11 = RtlCookUrl(&DestinationString, v10, v7, v35);
    if ( v11 >= 0 )
    {
      if ( LODWORD(v35[0].Buffer) != 1 )
      {
        if ( LODWORD(v35[0].Buffer) != 2 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_83;
          }
          v9 = 56;
          goto LABEL_82;
        }
        *(_WORD *)(a1 + 96) |= 1u;
      }
      if ( *(_DWORD *)&v35[4].Length > 0xFFFFu )
        *(_WORD *)(a1 + 96) |= 0x10u;
      else
        *(_WORD *)(a1 + 98) = v35[4].Length;
      if ( (*(_BYTE *)(&v35[0].MaximumLength + 1) & 0x20) == 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          goto LABEL_83;
        }
        v9 = 57;
        goto LABEL_82;
      }
      v11 = RtlDowncaseUnicodeString((PUNICODE_STRING)&v35[4].Buffer, (PCUNICODE_STRING)&v35[4].Buffer, 0);
      if ( v11 >= 0 )
      {
        Buffer = (unsigned __int16)v35[4].Buffer;
        v15 = *(_WORD **)&v35[5].Length;
        if ( LOWORD(v35[4].Buffer) > 2u
          && *(_WORD *)(*(_QWORD *)&v35[5].Length + 2 * ((unsigned __int64)LOWORD(v35[4].Buffer) >> 1) - 2) == 47 )
        {
          Buffer = LOWORD(v35[4].Buffer) - 2;
          LOWORD(v35[4].Buffer) -= 2;
        }
        *(_WORD *)(a1 + 102) = 0;
        if ( Buffer != 2 && Buffer >> 1 )
        {
          v16 = Buffer >> 1;
          do
          {
            if ( *v15 == 47 )
              ++*(_WORD *)(a1 + 102);
            ++v15;
            --v16;
          }
          while ( v16 );
        }
        v17 = *((_BYTE *)&v35[0].MaximumLength + 2);
        if ( (*(_BYTE *)(&v35[0].MaximumLength + 1) & 0x1C) == 0 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            goto LABEL_83;
          }
          v9 = 59;
          goto LABEL_82;
        }
        *(_WORD *)(a1 + 100) = 0;
        if ( (v17 & 4) != 0 )
        {
          v18 = v35[3].Buffer;
          if ( v35[3].Length == 2 && *v35[3].Buffer == 42 )
          {
            *(_WORD *)(a1 + 96) |= 8u;
          }
          else
          {
            v19 = v35[3].Length >> 1 == 0;
            v20 = v35[3].Length >> 1;
            *(_WORD *)(a1 + 100) = 1;
            if ( !v19 )
            {
              v21 = v20;
              do
              {
                if ( *v18 == 46 )
                  ++*(_WORD *)(a1 + 100);
                ++v18;
                --v21;
              }
              while ( v21 );
            }
          }
          v11 = RtlDowncaseUnicodeString(&v35[3], &v35[3], 0);
          if ( v11 < 0 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v13 = 60;
              goto LABEL_13;
            }
            goto LABEL_84;
          }
          v22 = v35[3].Buffer;
          Length = v35[3].Length;
        }
        else
        {
          if ( (v17 & 8) != 0 )
          {
            *(_WORD *)(a1 + 96) |= 4u;
            v36 = 91;
            v24 = RtlIpv6AddressToStringW((const struct in6_addr *)&v35[3], S);
            *v24 = 93;
            v24[1] = 0;
            Length = 2 * (v24 + 1 - &v36);
          }
          else
          {
            *(_WORD *)(a1 + 96) |= 2u;
            Length = 2 * (RtlIpv4AddressToStringW((const struct in_addr *)&v35[3], &v36) - &v36);
          }
          v22 = &v36;
        }
        PoolWithTag = (char *)ExAllocatePoolWithTag(
                                (POOL_TYPE)512,
                                Length + (unsigned __int64)LOWORD(v35[4].Buffer),
                                0x72555145u);
        v27 = PoolWithTag;
        if ( PoolWithTag )
        {
          *(_QWORD *)(a1 + 112) = PoolWithTag;
          *(_WORD *)(a1 + 104) = Length;
          *(_WORD *)(a1 + 106) = Length;
          memmove(PoolWithTag, v22, Length);
          v28 = (__int16)v35[4].Buffer;
          v29 = *(const void **)&v35[5].Length;
          Buffer_low = LOWORD(v35[4].Buffer);
          *(_QWORD *)(a1 + 128) = &v27[Length];
          *(_WORD *)(a1 + 120) = v28;
          *(_WORD *)(a1 + 122) = v28;
          memmove(&v27[Length], v29, Buffer_low);
        }
        else
        {
          v11 = -1073741670;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x3Du,
              v26,
              *(_DWORD *)(a1 + 16),
              *(const wchar_t **)(a1 + 24));
          }
        }
        goto LABEL_84;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v13 = 58;
        goto LABEL_13;
      }
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v13 = 55;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v13 = 54;
LABEL_13:
      WPP_SF_lSl(*((_QWORD *)v12 + 3), v13, v7, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24), v11);
    }
  }
LABEL_84:
  RtlFreeUrlString(&DestinationString);
  RtlFreeCookedUrlComponents((__int64)v35);
  return (unsigned int)v11;
}
