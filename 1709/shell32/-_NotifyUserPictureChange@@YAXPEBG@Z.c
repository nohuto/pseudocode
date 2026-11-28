/*
 * XREFs of ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x1802618D4
 * Callers:
 *     SHSetUserPicturePath @ 0x180261FF0 (SHSetUserPicturePath.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _NotifyUserPictureChange(char *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new((DirectUI *)0x208, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
    StringCchCopyW(v2, 260LL, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    if ( !SHCreateThread(CNotifyUserPictureChangeTask::s_Notify, v3, 0x28u, 0LL) )
      CZeroInitNew::operator delete(v3);
  }
}
