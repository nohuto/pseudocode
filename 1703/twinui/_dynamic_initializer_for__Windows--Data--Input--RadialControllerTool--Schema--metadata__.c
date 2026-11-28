/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__ @ 0x180005D60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18002DD50 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 */

int __fastcall dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__(
        bond::Metadata *a1)
{
  Windows::Data::Input::RadialControllerTool::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__);
}
