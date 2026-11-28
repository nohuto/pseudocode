/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18002D86C
 * Callers:
 *     OpenStateExplicit @ 0x18002D620 (OpenStateExplicit.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18006AB3C (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18002D6D8 (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18002D8CC (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002F8DC (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 */

__int64 __fastcall StateSpace::Create(
        Common::Security *a1,
        const unsigned __int16 *a2,
        struct StateSpace **a3,
        unsigned int *a4)
{
  NTSTATUS UserSidString; // eax
  ULONG v7; // eax
  unsigned __int16 *v8; // rdx
  ULONG v9; // ebx
  PCWSTR SourceString; // [rsp+48h] [rbp+20h] BYREF

  SourceString = 0LL;
  UserSidString = Common::Security::NtGetUserSidString(a1, &SourceString, 0LL, a4);
  if ( UserSidString < 0 )
    v7 = RtlNtStatusToDosErrorNoTeb(UserSidString);
  else
    v7 = StateSpace::Create(SourceString, a2, a3);
  v9 = v7;
  if ( SourceString )
    Common::Security::NtFreeUserSidString(SourceString, v8);
  return v9;
}
