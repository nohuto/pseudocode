/*
 * XREFs of ?IsInteractiveUser@StartList@@SAHXZ @ 0x180226260
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802231B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180223AC8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180223BF0 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18022636C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180226C8C (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 */

__int64 StartList::IsInteractiveUser(void)
{
  unsigned int v0; // ebx
  BOOL v1; // edi
  BOOL v2; // eax
  void *v3; // rdx
  int v4; // r9d
  BOOL IsMember; // [rsp+60h] [rbp-20h] BYREF
  PSID pSid; // [rsp+68h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  IsMember = 0;
  v0 = 1;
  v1 = 0;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  v2 = AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 4u, 0, 0, 0, 0, 0, 0, 0, &pSid);
  v3 = (void *)((unsigned __int64)pSid & -(__int64)v2);
  pSid = v3;
  if ( v3 )
  {
    v1 = CheckTokenMembership(0LL, v3, &IsMember);
    FreeSid(pSid);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    if ( !v1 || (v4 = 1, !IsMember) )
      v4 = 0;
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids, v4);
  }
  if ( !v1 || !IsMember )
    return 0;
  return v0;
}
