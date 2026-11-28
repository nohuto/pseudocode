/*
 * XREFs of sub_1800570F0 @ 0x1800570F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005704C @ 0x18005704C (sub_18005704C.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 */

__int64 __fastcall sub_1800570F0(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  __int64 v6; // rcx
  int DWORD; // ebx
  __int64 v8; // rcx
  HSTRING *v9; // r14
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v12; // rax
  char v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_18060E830);
  DWORD = sub_18005704C(a1, a3, (const WCHAR *)L"ActivatableClassId", 256LL, a1 + 24);
  if ( DWORD >= 0 )
  {
    DWORD = sub_18005704C(v6, a3, (const WCHAR *)L"PackageId", 160LL, a1 + 32);
    if ( DWORD >= 0 )
    {
      v9 = (HSTRING *)(a1 + 40);
      DWORD = sub_18005704C(v8, a3, (const WCHAR *)L"ContractId", 100LL, a1 + 40);
      if ( DWORD >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*v9, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Protocol", -1, 1) == 2 )
        {
          *(_DWORD *)(a1 + 56) = 1;
        }
        else
        {
          v12 = WindowsGetStringRawBuffer(*v9, 0LL);
          if ( CompareStringOrdinal(v12, -1, L"Windows.File", -1, 1) == 2 )
            *(_DWORD *)(a1 + 56) = 0;
          else
            DWORD = -2147024809;
        }
        if ( DWORD >= 0 )
        {
          DWORD = sub_18005756C(a2, 256LL, &v13);
          if ( DWORD >= 0 )
          {
            DWORD = sub_180113DF4(a1 + 48, &v14);
            if ( DWORD >= 0 )
            {
              DWORD = PSPropertyBag_ReadDWORD(a3, L"DesiredInitialViewState", (DWORD *)(a1 + 60));
              if ( DWORD >= 0 && *(_DWORD *)(a1 + 60) > 4u )
                DWORD = -2147024809;
            }
          }
        }
      }
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_18060E770);
  return (unsigned int)DWORD;
}
