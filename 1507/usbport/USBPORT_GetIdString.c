/*
 * XREFs of USBPORT_GetIdString @ 0x1C0016448
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USB_MakeId @ 0x1C00165CC (USB_MakeId.c)
 */

__int64 __fastcall USBPORT_GetIdString(__int64 a1, __int16 a2, __int16 a3, __int16 a4)
{
  ULONG_PTR v4; // rdi
  __int64 v8; // rbx
  __int64 v9; // rcx
  const wchar_t *v10; // rdx
  __int64 Id; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  const wchar_t *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  const wchar_t *v20; // rdx
  int v22; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+20h] [rbp-48h]
  int v24; // [rsp+20h] [rbp-48h]
  int v25; // [rsp+20h] [rbp-48h]
  int v26; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+28h] [rbp-40h]
  int v28; // [rsp+28h] [rbp-40h]
  int v29; // [rsp+28h] [rbp-40h]
  int v30; // [rsp+28h] [rbp-40h]
  int v31; // [rsp+28h] [rbp-40h]
  int v32; // [rsp+30h] [rbp-38h]
  int v33; // [rsp+30h] [rbp-38h]
  int v34; // [rsp+30h] [rbp-38h]
  int v35; // [rsp+30h] [rbp-38h]
  int v36; // [rsp+30h] [rbp-38h]
  int v37; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v37 = 0;
  v8 = 0LL;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  if ( !*(_BYTE *)(v4 + 2096) )
  {
    v10 = L"USB\\ROOT_HUB20&VIDnnnn";
    if ( (*(_DWORD *)(v4 + 1320) & 0x10) == 0 )
      v10 = L"USB\\ROOT_HUB&VIDnnnn";
    Id = USB_MakeId(v9, v10, 0LL, &v37, 0, 4, a2);
    LOWORD(v33) = a3;
    LOWORD(v28) = 4;
    LOWORD(v23) = 0;
    v13 = USB_MakeId(v12, L"&PIDnnnn", Id, &v37, v23, v28, v33);
    LOWORD(v34) = a4;
    LOWORD(v29) = 4;
    LOWORD(v24) = 1;
    v15 = USB_MakeId(v14, L"&REVnnnn", v13, &v37, v24, v29, v34);
    LOWORD(v35) = a2;
    LOWORD(v30) = 4;
    v17 = L"USB\\ROOT_HUB20&VIDnnnn";
    LOWORD(v25) = 0;
    if ( (*(_DWORD *)(v4 + 1320) & 0x10) == 0 )
      v17 = L"USB\\ROOT_HUB&VIDnnnn";
    v18 = USB_MakeId(v16, v17, v15, &v37, v25, v30, v35);
    LOWORD(v36) = a3;
    LOWORD(v31) = 4;
    LOWORD(v26) = 1;
    v8 = USB_MakeId(v19, L"&PIDnnnn", v18, &v37, v26, v31, v36);
  }
  LOWORD(v32) = 0;
  v20 = L"USB\\ROOT_HUB20";
  LOWORD(v27) = 0;
  LOWORD(v22) = 2;
  if ( (*(_DWORD *)(v4 + 1320) & 0x10) == 0 )
    v20 = L"USB\\ROOT_HUB";
  return USB_MakeId(2LL, v20, v8, &v37, v22, v27, v32);
}
