/*
 * XREFs of ?SetProgressDataInvalid@CProgressDialog@@UEAAJXZ @ 0x180356220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::SetProgressDataInvalid(HWND *this)
{
  SendMessageW(this[5], 0x8010u, 0LL, 0LL);
  return 0LL;
}
