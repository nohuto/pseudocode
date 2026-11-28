/*
 * XREFs of sub_18045D718 @ 0x18045D718
 * Callers:
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

int __fastcall sub_18045D718(__int64 *a1)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)(a1 + 110);
  sub_180008184(a1 + 110);
  result = SHGetKnownFolderItem(&stru_1806A9870, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, ppv);
  if ( result >= 0 )
  {
    sub_180008184(a1 + 82);
    result = SHGetKnownFolderItem(&stru_1806A97D0, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)a1 + 82);
    if ( result >= 0 )
    {
      sub_180008184(a1 + 111);
      result = SHGetKnownFolderItem(&stru_1806A9700, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)a1 + 111);
      if ( result >= 0 )
      {
        sub_180008184(a1 + 112);
        result = SHGetKnownFolderItem(&stru_1806A9780, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)a1 + 112);
        if ( result >= 0 )
        {
          sub_180008184(a1 + 113);
          return SHGetKnownFolderItem(&stru_1806A9920, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)a1 + 113);
        }
      }
    }
  }
  return result;
}
