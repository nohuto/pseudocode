/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__ @ 0x180005CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18002DE40 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 */

int __fastcall dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__(
        bond::Metadata *a1)
{
  Windows::Data::Input::RadialControllerActions::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__);
}
