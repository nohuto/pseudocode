/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHICON__@@V?$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ @ 0x1804D2C6C
 * Callers:
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1804D1CA0 (--1CAccountWidget@@MEAA@XZ.c)
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1804D2AF4 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release(HICON *a1)
{
  HICON v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyIcon(v1);
  return (int)v1;
}
