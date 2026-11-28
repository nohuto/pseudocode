/*
 * XREFs of ?UnregisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C9260
 * Callers:
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C0184 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C943C (-_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@.c)
 */

__int64 __fastcall CGroupsLayoutResolverCallbackListener::UnregisterCallback(
        CGroupsLayoutResolverCallbackListener *this,
        struct IGroupBoundsChangeNotification *a2)
{
  _QWORD *v3; // rbx
  int v4; // r8d
  __int64 v5; // rdx
  _QWORD *v6; // rdx

  if ( *((_BYTE *)this + 24) )
  {
    v3 = (_QWORD *)((char *)this + 56);
    v4 = 0;
    v5 = *((_QWORD *)this + 8);
    if ( v5 != *((_QWORD *)this + 10)
      || (v4 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 (__int64)this + 56,
                 v5 + 1),
          v4 >= 0) )
    {
      v6 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v6 )
        *v6 = a2;
    }
  }
  else
  {
    return (unsigned int)CGroupsLayoutResolverCallbackListener::_RemoveCallback(this, a2);
  }
  return (unsigned int)v4;
}
