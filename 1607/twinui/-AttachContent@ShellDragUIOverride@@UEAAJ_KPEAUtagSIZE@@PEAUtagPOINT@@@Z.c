/*
 * XREFs of ?AttachContent@ShellDragUIOverride@@UEAAJ_KPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180349C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

__int64 __fastcall ShellDragUIOverride::AttachContent(
        ShellDragUIOverride *this,
        void *a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v5);
  return 2147500033LL;
}
