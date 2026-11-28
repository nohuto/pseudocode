/*
 * XREFs of sub_1800E85E0 @ 0x1800E85E0
 * Callers:
 *     sub_18001FA90 @ 0x18001FA90 (sub_18001FA90.c)
 *     sub_1800499EC @ 0x1800499EC (sub_1800499EC.c)
 *     sub_18004C840 @ 0x18004C840 (sub_18004C840.c)
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_1800E5160 @ 0x1800E5160 (sub_1800E5160.c)
 *     sub_1800E6080 @ 0x1800E6080 (sub_1800E6080.c)
 *     sub_1800E6210 @ 0x1800E6210 (sub_1800E6210.c)
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1800E6C20 @ 0x1800E6C20 (sub_1800E6C20.c)
 *     sub_1800E7190 @ 0x1800E7190 (sub_1800E7190.c)
 *     sub_1800E7480 @ 0x1800E7480 (sub_1800E7480.c)
 *     sub_1800E7620 @ 0x1800E7620 (sub_1800E7620.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1800E7EC0 @ 0x1800E7EC0 (sub_1800E7EC0.c)
 *     sub_180119EAC @ 0x180119EAC (sub_180119EAC.c)
 *     ?dtor$0@?0??_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA_0 @ 0x1801750BA (-dtor$0@-0--_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA_0.c)
 *     sub_180175EB8 @ 0x180175EB8 (sub_180175EB8.c)
 *     sub_180175ED6 @ 0x180175ED6 (sub_180175ED6.c)
 *     sub_18029C414 @ 0x18029C414 (sub_18029C414.c)
 *     sub_18029C4EB @ 0x18029C4EB (sub_18029C4EB.c)
 *     sub_18029C500 @ 0x18029C500 (sub_18029C500.c)
 *     sub_18029C5AF @ 0x18029C5AF (sub_18029C5AF.c)
 *     sub_1802CCDE0 @ 0x1802CCDE0 (sub_1802CCDE0.c)
 *     sub_1802CD1D0 @ 0x1802CD1D0 (sub_1802CD1D0.c)
 *     sub_1802CD548 @ 0x1802CD548 (sub_1802CD548.c)
 *     sub_1802CD760 @ 0x1802CD760 (sub_1802CD760.c)
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 *     sub_1802CF278 @ 0x1802CF278 (sub_1802CF278.c)
 *     sub_1803C8870 @ 0x1803C8870 (sub_1803C8870.c)
 *     sub_1803FAC48 @ 0x1803FAC48 (sub_1803FAC48.c)
 *     sub_1803FAE64 @ 0x1803FAE64 (sub_1803FAE64.c)
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 *     sub_1803FB690 @ 0x1803FB690 (sub_1803FB690.c)
 *     sub_1803FB6F0 @ 0x1803FB6F0 (sub_1803FB6F0.c)
 *     sub_1803FB860 @ 0x1803FB860 (sub_1803FB860.c)
 *     sub_1803FB8D0 @ 0x1803FB8D0 (sub_1803FB8D0.c)
 *     sub_1803FB950 @ 0x1803FB950 (sub_1803FB950.c)
 *     sub_1804462A0 @ 0x1804462A0 (sub_1804462A0.c)
 *     sub_1804463B4 @ 0x1804463B4 (sub_1804463B4.c)
 *     sub_1804476C0 @ 0x1804476C0 (sub_1804476C0.c)
 *     sub_1804477D7 @ 0x1804477D7 (sub_1804477D7.c)
 *     sub_1804478E0 @ 0x1804478E0 (sub_1804478E0.c)
 *     sub_180447A22 @ 0x180447A22 (sub_180447A22.c)
 *     sub_1804968C0 @ 0x1804968C0 (sub_1804968C0.c)
 *     sub_180496990 @ 0x180496990 (sub_180496990.c)
 *     sub_1804969A4 @ 0x1804969A4 (sub_1804969A4.c)
 *     sub_180496A57 @ 0x180496A57 (sub_180496A57.c)
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 *     sub_180496C9C @ 0x180496C9C (sub_180496C9C.c)
 *     sub_180496D50 @ 0x180496D50 (sub_180496D50.c)
 *     sub_180496DF9 @ 0x180496DF9 (sub_180496DF9.c)
 *     sub_1804F1570 @ 0x1804F1570 (sub_1804F1570.c)
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 *     sub_180519040 @ 0x180519040 (sub_180519040.c)
 *     sub_18054271C @ 0x18054271C (sub_18054271C.c)
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800E85E0(__int64 a1)
{
  __int64 **v2; // rbx
  __int64 v3; // rax
  __int64 *v4; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 **)(a1 + 32);
  if ( *(_DWORD *)(a1 + 56) )
  {
    if ( *(_DWORD *)(a1 + 56) != GetCurrentThreadId() )
      sub_1801E60AC(retaddr, 1913LL, "internal\\sdk\\inc\\wil\\Result.h", 2147943068LL);
    *((_DWORD *)v2 + 6) = 0;
    if ( **v2 )
    {
      while ( 1 )
      {
        v3 = **v2;
        if ( (__int64 **)v3 == v2 )
          break;
        v4 = (__int64 *)(v3 + 16);
        *v2 = v4;
        if ( !*v4 )
          goto LABEL_7;
      }
      **v2 = (__int64)v2[2];
    }
LABEL_7:
    *v2 = 0LL;
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    free(*(void **)(a1 + 16));
    *(_BYTE *)(a1 + 24) = 0;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
}
