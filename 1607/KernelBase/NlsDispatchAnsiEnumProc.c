/*
 * XREFs of NlsDispatchAnsiEnumProc @ 0x1800A6770
 * Callers:
 *     Internal_EnumUILanguages @ 0x18001EED0 (Internal_EnumUILanguages.c)
 *     Internal_EnumCalendarInfo @ 0x18003F640 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x180041988 (EnumDateTime.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180078250 (Internal_EnumSystemLanguageGroups.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A6240 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800A64F0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     NlsGetACPFromLocale @ 0x180036010 (NlsGetACPFromLocale.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800A68F0 (NlsEnumUnicodeToAnsi.c)
 */

__int64 __fastcall NlsDispatchAnsiEnumProc(
        int a1,
        __int64 (__fastcall *a2)(PVOID),
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        int a9)
{
  PVOID v10; // rsi
  unsigned int v12; // edi
  __int64 ACPFromLocale; // rax
  __int64 v14; // rbx
  PVOID v16; // rbx
  unsigned int v17; // eax
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  PVOID v19; // [rsp+38h] [rbp-8h] BYREF

  P = 0LL;
  v10 = 0LL;
  v19 = 0LL;
  v12 = 0;
  ACPFromLocale = NlsGetACPFromLocale(a1, a3);
  v14 = ACPFromLocale;
  if ( !ACPFromLocale || !(unsigned int)NlsEnumUnicodeToAnsi(ACPFromLocale, a4, &P) )
    return 0LL;
  if ( a5 )
  {
    if ( !(unsigned int)NlsEnumUnicodeToAnsi(v14, a5, &v19) )
    {
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0LL;
    }
    v10 = v19;
  }
  v16 = P;
  switch ( a9 )
  {
    case 0:
      v17 = a2(P);
      goto LABEL_19;
    case 1:
      v17 = ((__int64 (__fastcall *)(PVOID, _QWORD))a2)(P, a6);
      goto LABEL_19;
    case 2:
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, PVOID, __int64))a2)(a6, a7, P, a8);
      goto LABEL_19;
    case 3:
      v17 = ((__int64 (__fastcall *)(_QWORD, PVOID, PVOID, _QWORD, __int64))a2)(a6, P, v10, a7, a8);
      goto LABEL_19;
    case 4:
      v17 = ((__int64 (__fastcall *)(PVOID, __int64))a2)(P, a8);
LABEL_19:
      v12 = v17;
      break;
  }
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v10 = v19;
  }
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  return v12;
}
