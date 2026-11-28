/*
 * XREFs of ??1?$CCoSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAA@XZ @ 0x1800C7EFC
 * Callers:
 *     j_??1?$CCoSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAA@XZ @ 0x180187B20 (j_--1-$CCoSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareH.c)
 * Callees:
 *     <none>
 */

void CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::~CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>()
{
  if ( CDeviceEventHandler::s_saDOCD )
  {
    CoTaskMemFree(CDeviceEventHandler::s_saDOCD);
    CDeviceEventHandler::s_saDOCD = 0LL;
  }
  qword_18070D860 = 0LL;
  qword_18070D870 = 0LL;
}
