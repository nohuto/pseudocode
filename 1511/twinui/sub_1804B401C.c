/*
 * XREFs of sub_1804B401C @ 0x1804B401C
 * Callers:
 *     sub_1804A8068 @ 0x1804A8068 (sub_1804A8068.c)
 *     sub_1804B4490 @ 0x1804B4490 (sub_1804B4490.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B3758 @ 0x1804B3758 (sub_1804B3758.c)
 *     sub_1804B44E4 @ 0x1804B44E4 (sub_1804B44E4.c)
 */

__int64 __fastcall sub_1804B401C(PCWSTR SourceString, LPCWSTR StringSid, ULONG ulFlags, _QWORD *a4)
{
  int ObjectProperties; // ebx
  size_t v8; // rax
  WCHAR *v9; // rax
  WCHAR *v10; // r14
  WCHAR *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rsi
  int v20; // eax
  _WORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-BCh]
  ULONG pulLen; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  GUID rguid; // [rsp+80h] [rbp-80h] BYREF
  GUID Guid; // [rsp+90h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF

  ObjectProperties = 0;
  *a4 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
    return (unsigned int)-2147024809;
  if ( CM_Get_Device_Interface_List_Size_ExW(&pulLen, &Guid, 0LL, ulFlags, 0LL) || pulLen <= 1 )
    return (unsigned int)-2147467259;
  v8 = 2LL * pulLen;
  if ( !is_mul_ok(pulLen, 2uLL) )
    v8 = -1LL;
  v9 = (WCHAR *)operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  if ( CM_Get_Device_Interface_List_ExW(&Guid, 0LL, v9, pulLen, ulFlags, 0LL) )
  {
    ObjectProperties = -2147467259;
    goto LABEL_54;
  }
  v23 = 0;
  v11 = v10;
  v25 = 0LL;
  if ( !*v10 )
    goto LABEL_54;
  while ( 1 )
  {
    LOBYTE(v22[0]) = 0;
    sub_1804B44E4(v11, &unk_1806D1ED8, v22);
    if ( LOBYTE(v22[0]) )
      break;
    if ( ulFlags == 1 )
    {
      LOBYTE(v22[0]) = 0;
      sub_1804B44E4(v11, &unk_1806D1EF0, v22);
      if ( LOBYTE(v22[0]) )
        goto LABEL_47;
    }
    if ( (dword_180762A10 & 1) == 0 )
    {
      dword_1807621AC = 0;
      dword_180762A10 |= 1u;
      xmmword_180762198 = xmmword_1806D21A8;
      dword_1807621A8 = 2;
      qword_1807621B0 = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(1LL, v11, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v13 = v23;
      v14 = v25;
      if ( v23 != 1 || *(_DWORD *)(v25 + 16) != 2 )
        goto LABEL_23;
      v15 = *(_QWORD *)v25 - 0x48273F8A8C7ED206LL;
      if ( *(_QWORD *)v25 == 0x48273F8A8C7ED206LL )
        v15 = *(_QWORD *)(v25 + 8) - 0x6CFCAE1F9EAEABB3LL;
      if ( v15 || (ObjectProperties = 0, *(_DWORD *)(v25 + 32) != 13) )
LABEL_23:
        ObjectProperties = -2147418113;
      if ( ObjectProperties >= 0 )
      {
        rguid = *(GUID *)*(_QWORD *)(v25 + 40);
        StringFromGUID2(&rguid, sz, 39);
        if ( (dword_180762A10 & 2) == 0 )
        {
          dword_180762A10 |= 2u;
          xmmword_180762178 = xmmword_1806D2010;
          dword_180762188 = 10;
          dword_18076218C = 0;
          qword_180762190 = 0LL;
        }
        LOBYTE(v22[0]) = 0;
        sub_1804B3758(StringSid, (__int64)sz, v22);
        v13 = v23;
        v14 = v25;
        if ( LOBYTE(v22[0]) )
        {
          DevFreeObjectProperties(v23, v25);
          v23 = 0;
          ObjectProperties = DevGetObjectProperties(2LL, sz, 4LL, 1LL);
          if ( ObjectProperties < 0 )
            goto LABEL_39;
          v13 = v23;
          v14 = v25;
          if ( v23 != 1 || *(_DWORD *)(v25 + 16) != 10 )
            goto LABEL_36;
          v16 = *(_QWORD *)v25 - 0x101A47EFB725F130LL;
          if ( *(_QWORD *)v25 == 0x101A47EFB725F130LL )
            v16 = *(_QWORD *)(v25 + 8) + 0x531461739FFD0E5BLL;
          if ( v16 || (ObjectProperties = 0, *(_DWORD *)(v25 + 32) != 18) )
LABEL_36:
            ObjectProperties = -2147418113;
          if ( ObjectProperties >= 0 )
          {
            v18 = *(_QWORD *)(v25 + 40);
            v26 = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            ObjectProperties = sub_1800C58B0((__int64)&v26, v18, 0xFFFFFFFFFFFFFFFFuLL);
            if ( ObjectProperties >= 0 )
            {
              *a4 = v26;
              v26 = 0LL;
              v28 = 0LL;
              v27 = 0LL;
            }
            DevFreeObjectProperties(v23, v25);
            goto LABEL_52;
          }
        }
        else
        {
          ObjectProperties = -2147467259;
        }
      }
      DevFreeObjectProperties(v13, v14);
      v23 = 0;
    }
LABEL_39:
    v17 = -1LL;
    do
      ++v17;
    while ( v11[v17] );
    v11 += v17 + 1;
    if ( !*v11 )
      goto LABEL_54;
  }
  if ( ulFlags != 1 )
  {
LABEL_47:
    ObjectProperties = -2147467259;
    goto LABEL_54;
  }
  v26 = 0LL;
  v19 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  ObjectProperties = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x15CCu, v12, (const WCHAR **)&rguid, v22) )
  {
    v20 = sub_1800C58B0((__int64)&v26, *(__int64 *)&rguid.Data1, v22[0]);
    v19 = v26;
    ObjectProperties = v20;
  }
  if ( ObjectProperties >= 0 )
  {
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    *a4 = v19;
  }
LABEL_52:
  sub_1800C57DC((__int64)&v26);
LABEL_54:
  operator delete(v10);
  return (unsigned int)ObjectProperties;
}
