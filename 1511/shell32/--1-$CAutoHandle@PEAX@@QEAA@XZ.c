/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18021FD70
 * Callers:
 *     sub_180187461 @ 0x180187461 (sub_180187461.c)
 *     sub_180221CE7 @ 0x180221CE7 (sub_180221CE7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1);
}
