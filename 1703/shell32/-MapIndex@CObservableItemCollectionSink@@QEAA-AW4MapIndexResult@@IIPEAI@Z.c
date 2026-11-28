/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803663A8
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180365020 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x180363518 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::MapIndex(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned __int64 Ptr; // r15
  char v9; // di
  int v10; // ebp
  int v11; // edi
  _BYTE v13[4]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+24h] [rbp-44h]
  unsigned int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h] BYREF

  v4 = a1 + 11;
  AcquireSRWLockShared(a1 + 11);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_81eed3dba5a23e36bc13c4bfd2426dc8_Traceguids, a2);
  }
  Ptr = (unsigned __int64)a1[8].Ptr;
  v9 = 1;
  v10 = 0;
  while ( v10 < Ptr )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v13,
      (const struct CollectionChangeArgs *)((char *)a1[7].Ptr + 32 * v10));
    if ( v14 != 1 )
    {
      if ( v14 == 2 )
      {
        if ( v15 <= a2 )
          a2 += v16;
        goto LABEL_16;
      }
      if ( v14 == 3 )
      {
        if ( v15 > a2 )
          goto LABEL_16;
        if ( v16 + v15 - 1 < a2 )
        {
          a2 -= v16;
          goto LABEL_16;
        }
LABEL_10:
        v9 = 0;
        goto LABEL_16;
      }
      if ( v14 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
    ++v10;
    if ( !v9 )
      break;
  }
  v11 = -(v9 != 0);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_81eed3dba5a23e36bc13c4bfd2426dc8_Traceguids, a2);
  }
  *a4 = a2;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return (unsigned int)(v11 + 2);
}
